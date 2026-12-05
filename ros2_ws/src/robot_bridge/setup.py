from setuptools import find_packages, setup

package_name = 'robot_bridge'

setup(
    name=package_name,
    version='0.0.1',
    packages=find_packages(exclude=['test']),
    data_files=[
        ('share/ament_index/resource_index/packages', ['resource/' + package_name]),
        ('share/' + package_name, ['package.xml']),
    ],
    install_requires=['setuptools'],
    zip_safe=True,
    maintainer='velho4',
    maintainer_email='velho4@users.noreply.github.com',
    description='Bridge between the robot firmware and ROS 2.',
    license='TODO',
    tests_require=['pytest'],
)
