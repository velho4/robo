# AGENTS.md

Autonomous mapping robot, with lidar, and inertial measuring unit. Esp32 running onboard and ros2 runnign in laptop over wifi. 
Human-owned, never change (propose in text instead): safety layer, kinematics.

## Pinned environment
- ROS 2 Jazzy on Ubuntu 24.04 (WSL2). Use docs.ros.org/en/jazzy, never "latest".
- PlatformIO Core 6.2.0; espressif32@8.0.0 pinned in firmware/platformio.ini.

## Commands
- Firmware host tests: `cd firmware && pio test -e native`
- Firmware build: `cd firmware && pio run -e esp32`
- ROS build + test: `cd ros2_ws && source /opt/ros/jazzy/setup.bash && colcon build && colcon test && colcon test-result --verbose`

## Definition of done
1. Run the relevant commands above. Paste the exact command and the last lines
   of its output. "Tests pass" without output does not count.
2. Every requirement in the task maps to a test that exercises it.
3. End with "Not verified:" listing what you could not run
   (hardware, timing, real sensors, Gazebo).
"Looks right" is not evidence. NO DATA is never PASS.

## Hard rules
- Never flash firmware, open /dev/tty*, or publish /cmd_vel to the real robot.
- Never edit, skip or delete tests to get green. Stop and explain instead.