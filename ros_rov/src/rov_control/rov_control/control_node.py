import numpy as np
import rclpy
from geometry_msgs.msg import Twist
from nav_msgs.msg import Odometry
from rclpy.node import Node
from sensor_msgs.msg import Imu
from std_msgs.msg import Float32

from rov_msgs.msg import PinPwm, PinPwms
from .force_to_pwm import convert_motor_powers_to_pwms
from .motor_power_translator import convert_force_and_torque_to_motor_powers
from .rov_config import thruster_config

BOTTOM_MANIP_PIN = 9
TOP_MANIP_PIN = 11
LIGHT_PIN = 7
NEUTRAL = 1500


class ControlNode(Node):
    def __init__(self):
        super().__init__('control')

        self.declare_parameter('power_scale', 0.5)
        self.declare_parameter('rate_hz', 10.0)
        self.declare_parameter('cmd_timeout', 0.5)
        self.declare_parameter('ramp_time', 1.5)
        self.declare_parameter('ramp_amplitude', 400.0)

        self.cmd = np.zeros(6)
        self.cmd_time = self.get_clock().now()
        self.prev_pwms = np.full(len(thruster_config), float(NEUTRAL))

        self.imu = None
        self.depth = None
        self.odom = None

        self.create_subscription(Twist, '/rov/cmd_vel', self.on_cmd, 10)
        self.create_subscription(Imu, '/rov/imu', self.on_imu, 10)
        self.create_subscription(Float32, '/rov/depth', self.on_depth, 10)
        self.create_subscription(Odometry, '/rov/odom', self.on_odom, 10)
        self.pub = self.create_publisher(PinPwms, '/rov/pin_pwms', 10)

        rate = self.get_parameter('rate_hz').value
        self.create_timer(1.0 / rate, self.step)
        self.get_logger().info('control node started')

    def on_cmd(self, msg):
        # ROS: x forward, y left, z up.  CAD: x left, y back, z up.
        self.cmd = np.array([
            msg.linear.y, -msg.linear.x, msg.linear.z,
            msg.angular.y, -msg.angular.x, msg.angular.z,
        ])
        self.cmd_time = self.get_clock().now()

    def on_imu(self, msg):
        self.imu = msg

    def on_depth(self, msg):
        self.depth = msg.data

    def on_odom(self, msg):
        self.odom = msg

    def compute_pwms(self, wrench):
        thrusts = convert_force_and_torque_to_motor_powers(wrench).flatten()
        scale = self.get_parameter('power_scale').value
        for i, cfg in enumerate(thruster_config):
            thrusts[i] = cfg['direction'] * cfg['handing'] * thrusts[i] * scale
        return np.array(convert_motor_powers_to_pwms(thrusts), dtype=float)

    def step(self):
        age = (self.get_clock().now() - self.cmd_time).nanoseconds * 1e-9
        timeout = self.get_parameter('cmd_timeout').value

        if age > timeout:
            pwms = np.full(len(thruster_config), float(NEUTRAL))
        else:
            wrench = self.cmd.copy()   
            wrench[0] *= 3.0           
            wrench[4] *= 2.0           
            target = self.compute_pwms(wrench)

            rate = self.get_parameter('rate_hz').value
            ramp_time = self.get_parameter('ramp_time').value
            amplitude = self.get_parameter('ramp_amplitude').value
            ramp_limit = (1.0 / rate) / ramp_time * amplitude
            delta = np.clip(target - self.prev_pwms, -ramp_limit, ramp_limit)
            pwms = self.prev_pwms + delta

        self.prev_pwms = pwms

        out = PinPwms()
        out.header.stamp = self.get_clock().now().to_msg()
        for i, cfg in enumerate(thruster_config):
            out.pins.append(PinPwm(number=cfg['pin'], value=int(pwms[i])))
        out.pins.append(PinPwm(number=BOTTOM_MANIP_PIN, value=NEUTRAL))
        out.pins.append(PinPwm(number=TOP_MANIP_PIN, value=NEUTRAL))
        out.pins.append(PinPwm(number=LIGHT_PIN, value=0))
        self.pub.publish(out)


def main():
    rclpy.init()
    node = ControlNode()
    try:
        rclpy.spin(node)
    except KeyboardInterrupt:
        pass
    finally:
        node.destroy_node()
        rclpy.shutdown()


if __name__ == '__main__':
    main()