import threading
import time

import cv2
import rclpy
from cv_bridge import CvBridge
from rclpy.node import Node
from rclpy.qos import QoSProfile, ReliabilityPolicy
from rclpy.executors import MultiThreadedExecutor
from sensor_msgs.msg import Image


class CamNode(Node):
    def __init__(self, cam_num=0, fps=30.0, best_effort=True, verbose=False):
        super().__init__(f'camera_{cam_num}')
        self.declare_parameter('cam_id', cam_num)
        self.declare_parameter('fps', fps)
        self.declare_parameter('frame_id', f'camera_{cam_num}_optical_frame')
        self.declare_parameter('best_effort', best_effort) # BEST_EFFORT allows dropped
        
        # device number
        src = self.get_parameter('cam_id').value
        self.cap = cv2.VideoCapture(src)
        
        # success log
        if not self.cap.isOpened():
            self.cap.release()
            # do not continue if camera cannot be opened
            raise RuntimeError(f'Could not open Camera: {cam_num}')
        else:
            self.get_logger().info(f'Opened Camera: {cam_num}')
        
        # publishing
        # depth [1, 5], 1 means only the latest frame is kept, 5 means up to 5 frames are queued
        reliability = (ReliabilityPolicy.BEST_EFFORT
            if self.get_parameter('best_effort').value
            else ReliabilityPolicy.RELIABLE)
        qos = QoSProfile(depth=5, reliability=reliability)
        cam_id = self.get_parameter('cam_id').value
        # publish to topic 'camera_<cam_num>'
        self.pub = self.create_publisher(Image, f'/camera_{cam_id}/image_raw', qos)
        self.bridge = CvBridge()
        
        # tracking variables
        self.read_ok = 0
        self.read_fail = 0
        self.published = 0
        
        # Camera reading thread
        # prevents blocking the ROS2 node while waiting for camera frames
        self.lock = threading.Lock()
        self.frame = None
        self.new_frame = False
        self.running = True
        self.thread = threading.Thread(target=self.reader, daemon=True)
        self.thread.start()

        # publish the latest frame every 1/fps seconds
        # skips if nothing is available
        self.create_timer(1.0 / self.get_parameter('fps').value, self.publish_latest)
        
        # optional reporting of variables
        if verbose:
            self.create_timer(5.0, self.report)

    def reader(self):
        # continuously read frames from the camera in a separate thread
        while self.running:
            success, frame = self.cap.read()
            if success:
                with self.lock:
                    self.frame = frame
                    self.new_frame = True
                    self.read_ok += 1
            else:
                self.read_fail += 1
                time.sleep(0.01)

    def publish_latest(self):
        # publish the latest frame if available
        with self.lock:
            # publish only if new frame
            if not self.new_frame:
                return
            frame = self.frame
            self.new_frame = False # reset frame flag
        
        msg = self.bridge.cv2_to_imgmsg(frame, 'bgr8')
        msg.header.stamp = self.get_clock().now().to_msg()
        msg.header.frame_id = self.get_parameter('frame_id').value
        self.pub.publish(msg)
        self.published += 1

    def report(self):
        self.get_logger().info(
            f'frames read={self.read_ok} read failures={self.read_fail} published={self.published}')
        
    def destroy_node(self):
        # stop the reading thread and release the camera
        self.running = False
        self.thread.join(timeout=2.0)
        if self.thread.is_alive():
            self.get_logger().warning(
                'Camera reader thread did not stop'
            )
        self.cap.release()
        super().destroy_node()


def main():
    rclpy.init()
    cameras = [(CamNode(cam_num=0, verbose=True)), (CamNode(cam_num=2))]
    executor = MultiThreadedExecutor()
    for node in cameras:
        executor.add_node(node)
    try:
        executor.spin()
    except KeyboardInterrupt:
        pass
    finally:
        executor.shutdown()
        for node in cameras:
            node.destroy_node()
        rclpy.shutdown()


if __name__ == '__main__':
    main()
