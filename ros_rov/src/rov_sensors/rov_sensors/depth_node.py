# depth_node.py - reads the ms5837 pressure sensor and publishes depth.

# the node only imports ms5837.py if the 'fake' parameter is False, so you can run it on a laptop with no sensor attached.

# notes: the driver has depth() and setFluidDesnisity() methods, but this node does its own depth calculation so it can use the ROS parameter for fluid density and the tare service for surface pressure.
# also skipped bc it would mess with taring

import math

#deque for dropping old readings and averaging for the tare service
from collections import deque
import rclpy
from rclpy.node import Node
from sensor_msgs.msg import FluidPressure, Temperature
# Float32 is the type control_node.py subscribes to for /rov/depth
from std_msgs.msg import Float32
from std_srvs.srv import Trigger

# Same value ms5837.py uses in its own depth() formula, so results match the
# old driver
GRAVITY = 9.80665           # m/s^2

# anything outside these limits is dropped to account for wrong readings
MIN_VALID_PA = 10_000.0     # far below any real reading (air is ~101,300 Pa)
MAX_VALID_PA = 3_500_000.0  # ms5837 range is 0-30 bar = 3,000,000 Pa

# fake node stuff to test without a sensor
# Fake mode generates a pressure around "1 atmosphere + some water". It must be
# a fixed number, NOT self.surface_pa: otherwise taring would move the fake
# signal itself and the tare test would never show depth returning to ~0.
FAKE_AIR_PA = 101300.0      # Pa


class DepthNode(Node):
    def __init__(self):
        super().__init__('depth')

        # ---- Parameters -----------------------------------------------------
        # How many times per second we read the sensor and publish.
        self.declare_parameter('rate_hz', 20.0)
        self.declare_parameter('i2c_bus', 1)
        # Oversampling 0..5 -> 256..8192 internal samples averaged per reading.
        # Higher = less noise but slower (blocks longer). 4 (OSR 4096) is a
        # middle ground that still allows ~20 Hz comfortably.
        self.declare_parameter('oversampling', 4)
        # Water density in kg/m^3. Depth = pressure / (density * g), so density
        # directly scales the answer. 997 = freshwater, saltwater is about 1029.
        self.declare_parameter('fluid_density', 997.0)
        # Pressure that counts as "depth 0". 101300 Pa is the constant hardcoded
        # in ms5837.py. The tare service replaces it with a measured value.
        self.declare_parameter('surface_pressure_pa', 101300.0)
        # Name of the coordinate frame stamped on the messages (used by TF/rviz).
        self.declare_parameter('frame_id', 'depth_sensor_link')
        # fake=True publishes synthetic data and never touches I2C. Lets you test
        # ROS plumbing on a laptop with no sensor attached.
        self.declare_parameter('fake', False)

        # ---- Read parameters once into plain attributes ---------------------
        # .value extracts the raw Python value from the Parameter object.
        # We read them once here (not every poll) because it is cheaper, but it
        # also means changing a parameter while running has no effect until restart.
        self.fake = self.get_parameter('fake').value
        # int()/float() coerce the type, so e.g. a YAML "4" or "4.0" both work.
        self.osr = int(self.get_parameter('oversampling').value)
        self.density = float(self.get_parameter('fluid_density').value)
        # Mutable on purpose: on_tare() overwrites this at runtime.
        self.surface_pa = float(self.get_parameter('surface_pressure_pa').value)
        self.frame_id = self.get_parameter('frame_id').value
        # Rolling window of the last 20 pressure readings (~1 s at 20 Hz).
        # The tare service averages these instead of trusting a single noisy sample.
        self.recent_pa = deque(maxlen=20)
        # Running count of failed reads, shown in warnings so you can see if a
        # problem is a one-off or constant.
        self.read_failures = 0

        # ---- Sensor setup ---------------------------------------------------
        # None means "no hardware". In fake mode it stays None and is never used.
        self.sensor = None
        if not self.fake:
            # Imported here, not at the top of the file, so fake mode works on
            # machines where smbus2 isn't installed. The leading dot means "the
            # ms5837.py sitting next to this file inside the rov_sensors package".
            from . import ms5837
            bus = int(self.get_parameter('i2c_bus').value)
            try:
                # Constructor opens the I2C bus. If the bus (or smbus2) is
                # unavailable, ms5837.py prints a message and keeps going with
                # an internal bus of None instead of raising.
                self.sensor = ms5837.MS5837_30BA(bus=bus)
                # init() resets the chip, reads its factory calibration PROM and
                # checks the CRC. Returns True only if all of that succeeded.
                ok = self.sensor.init()
            except OSError as e:
                # I2C errors (e.g. no device at 0x76) surface as OSError.
                # Re-raise with a clear message; "from e" keeps the original
                # error attached for debugging.
                raise RuntimeError(
                    f'MS5837 not responding on I2C bus {bus}: {e}') from e
            if not ok:
                # init() returned False rather than raising: bus missing or the
                # calibration data failed its CRC check.
                # Failing loudly at startup beats publishing nothing silently.
                raise RuntimeError(
                    'MS5837 init failed (bus missing or PROM CRC error); '
                    'check that i2cdetect -y 1 shows 0x76')

        # ---- Publishers and service -----------------------------------------
        # create_publisher(type, topic_name, queue_depth). Leading '/' makes the
        # name absolute, so it stays /rov/depth no matter what namespace the
        # node is launched in. Queue depth 10 with default (RELIABLE) QoS is
        # compatible with control_node's subscription (also depth 10).
        # /rov/depth (Float32, metres, positive DOWN) is what control_node subscribes to
        self.depth_pub = self.create_publisher(Float32, '/rov/depth', 10)
        # Same data as pressure, but timestamped and typed, for logging/analysis.
        self.pressure_pub = self.create_publisher(FluidPressure, '/rov/pressure', 10)
        self.temp_pub = self.create_publisher(Temperature, '/rov/water_temperature', 10)
        # Offer a service callers can invoke: ros2 service call /rov/depth/tare ...
        # ROS calls self.on_tare each time someone requests it.
        self.create_service(Trigger, '/rov/depth/tare', self.on_tare)

        # Timer that calls self.poll every 1/rate_hz seconds (20 Hz -> every 50 ms).
        # rclpy.spin() (in main) is what actually runs the timer.
        self.create_timer(1.0 / self.get_parameter('rate_hz').value, self.poll)
        self.get_logger().info(f'depth node started (fake={self.fake})')

    def fail(self, why):
        # Central place to record a bad sample so every failure path behaves alike.
        self.read_failures += 1
        # throttle_duration_sec=2.0: print at most once per 2 s. Without it, a
        # disconnected sensor at 20 Hz would flood the terminal with 20 lines/s.
        self.get_logger().warning(
            f'{why} (failure #{self.read_failures})', throttle_duration_sec=2.0)

    def poll(self):
        # Runs on every timer tick: get a pressure + temperature, validate it,
        # convert to depth, publish. Any problem -> fail() and return, so a bad
        # sample is skipped rather than published.
        if self.fake:
            # Current time in seconds, from the node's clock.
            t = self.get_clock().now().nanoseconds * 1e-9
            # Pressure of a column of water whose height swings sinusoidally
            # between 0.5 and 1.5 m (1.0 + 0.5*sin): P = P_air + rho*g*h.
            pressure_pa = FAKE_AIR_PA + self.density * GRAVITY * (
                1.0 + 0.5 * math.sin(0.5 * t))
            temp_c = 20.0
        else:
            try:
                # Asks the chip to convert pressure and temperature, waits for
                # the conversion, and stores the result inside the driver object.
                # It BLOCKS this thread while waiting: the driver sleeps twice,
                # ~20 ms total at OSR 4 and ~41 ms at OSR 5. That is fine at
                # 20 Hz (50 ms period) but would not be at much higher rates.
                ok = self.sensor.read(self.osr)
            except OSError as e:
                # Bus error during the transfer (loose wire, noise, device gone).
                self.fail(f'I2C error: {e}')
                return
            if not ok:
                # The driver signals invalid oversampling / missing bus by
                # returning False instead of raising.
                self.fail('MS5837 read() returned False')
                return
            # The driver reports pressure in millibar; 1 mbar = 100 Pa. We use
            # SI units (Pa) in the ROS messages, as ROS convention expects.
            pressure_pa = self.sensor.pressure() * 100.0
            # Driver returns degrees Celsius by default.
            temp_c = self.sensor.temperature()

        # Reject physically impossible values (see the constants at the top).
        if not (MIN_VALID_PA <= pressure_pa <= MAX_VALID_PA):
            self.fail(f'implausible pressure {pressure_pa:.0f} Pa')
            return

        # Timestamp taken AFTER the (slow) read finishes, so it is close to the
        # moment the data was actually valid. to_msg() converts to the ROS
        # builtin_interfaces/Time that message headers use.
        stamp = self.get_clock().now().to_msg()
        # Remember the reading for the tare service's rolling average.
        self.recent_pa.append(pressure_pa)
        # Hydrostatic pressure: P = rho * g * h  =>  h = (P - P_surface) / (rho * g).
        # Positive = deeper. (ROS world frames use z-up, so this is -z.)
        # We compute it ourselves instead of calling sensor.depth() so that the
        # density and surface pressure come from parameters / tare.
        depth_m = (pressure_pa - self.surface_pa) / (self.density * GRAVITY)

        # Float32 holds one number in a field called .data. float() guarantees a
        # plain Python float (ROS rejects odd numeric types).
        self.depth_pub.publish(Float32(data=float(depth_m)))

        # Timestamped absolute pressure for logging and later sensor fusion.
        p = FluidPressure()
        p.header.stamp = stamp
        p.header.frame_id = self.frame_id
        # Pa. The message also has a 'variance' field; left at 0, which the
        # message definition says means "unknown".
        p.fluid_pressure = float(pressure_pa)
        self.pressure_pub.publish(p)

        # Water temperature (also useful: cold water changes sensor behaviour).
        tmsg = Temperature()
        tmsg.header.stamp = stamp
        tmsg.header.frame_id = self.frame_id
        tmsg.temperature = float(temp_c)        # degrees C
        self.temp_pub.publish(tmsg)

    def on_tare(self, request, response):
        # Service callback. ROS passes the request (empty for Trigger) and a blank
        # response we must fill in and return.
        # Call with the sensor at the SURFACE: the current pressure becomes depth 0.
        # Needs at least 5 readings so we are not averaging nothing / one sample.
        if len(self.recent_pa) < 5:
            response.success = False
            response.message = 'not enough readings yet'
            return response
        # Average the rolling window: single readings are noisy, the mean is steadier.
        self.surface_pa = sum(self.recent_pa) / len(self.recent_pa)
        response.success = True
        response.message = f'surface pressure set to {self.surface_pa:.0f} Pa'
        self.get_logger().info(response.message)
        return response


def main():
    # Start the ROS 2 client library for this process. Must come before any Node.
    rclpy.init()
    # Constructing the node can raise RuntimeError (sensor missing), which exits
    # here with a clear message, before any publishers exist.
    node = DepthNode()
    try:
        # Blocks forever, running timers and service callbacks as they come due.
        rclpy.spin(node)
    except KeyboardInterrupt:
        pass
    finally:
        # Always runs, even after Ctrl+C or a crash: release node resources
        # and shut ROS down cleanly.
        node.destroy_node()
        rclpy.shutdown()

if __name__ == '__main__':
    main()