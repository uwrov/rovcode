from setuptools import find_packages
from setuptools import setup

setup(
    name='rov_msgs',
    version='0.0.1',
    packages=find_packages(
        include=('rov_msgs', 'rov_msgs.*')),
)
