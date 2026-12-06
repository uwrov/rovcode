from launch import LaunchDescription
from launch_ros.actions import Node


def generate_launch_description():
    return LaunchDescription([
        Node(
            package='rov_control',
            executable='control_node',
            name='control',
            output='screen',
            parameters=[{
                'power_scale': 0.5,
                'cmd_timeout': 0.5,
            }],
        ),
    ])