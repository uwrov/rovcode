import os
from glob import glob
from setuptools import find_packages, setup

package_name = 'rov_sensors'

setup(
    name=package_name,
    version='0.0.1',
    packages=find_packages(exclude=['test']),
    data_files=[
        ('share/ament_index/resource_index/packages', ['resource/' + package_name]),
        ('share/' + package_name, ['package.xml']),
        (os.path.join('share', package_name, 'launch'), glob('launch/*.launch.py')),
    ],
    install_requires=['setuptools'],
    zip_safe=True,
    maintainer='UWROV',
    maintainer_email='gdrosari@uw.edu',
    description='IMU and depth sensor nodes for the ROV',
    license='Apache-2.0',
    entry_points={
        'console_scripts': [
            'imu_node = rov_sensors.imu_node:main',
            'depth_node = rov_sensors.depth_node:main',
        ],
    },
)