# Hardware_Hackathon4.0_MIMIC_ARM
MIMIC ARM is a 4-DOF leader-follower robotic arm that replicates human hand movements using potentiometers, an ESP32-C6 microcontroller, and servo motors
# Problem 
Many industrial operations require repetitive manual movements, precision handling, and continuous human involvement.
Existing robotic automation systems can be expensive and difficult to adapt to small-scale industrial applications.
There is a need for a simple, affordable, and adaptable motion imitation system that can translate human movements into robotic actions.
# Future Improvements
- Wireless master-follower communication
- Improved motion calibration
- Additional degrees of freedom
- Force feedback integration
- Industrial robotic arm integration
-Advanced motion recording and playback
# Target Users 
- Small and medium-scale manufacturing industries
- Industrial automation developers
- Robotics research laboratories
- Educational institutions
- Material handling applications
- Repetitive pick-and-place operations
- Remote robotic manipulation research
# Build Steps
- Assemble the master arm mechanism.
- Install the four potentiometers.
- Assemble the follower robotic arm.
- Install the three MG995 and one MG90S servo motors.
- Connect the components through the custom PCB.
- Connect the ESP32-C6 development board.
- Connect a suitable regulated servo power supply.
Upload the firmware.
- Calibrate the potentiometer and servo positions.
- Test the leader-follower movement.
# Wiring
1. ESP32-C5 to Potentiometers

Component| ESP32-C5 Pin
- POT 1 Signal | A1
- POT 2 Signal | A2
- POT 3 Signal | A3
- POT 4 Signal | A6
- All POT VCC  | 3V3
- All POT GND  | GND

2. ESP32-C5 to Servo Motors

Servo Motor | Function | Signal Pin
- MG995 - 1 | Base     | D8
- MG995 - 2 | Shoulder | D9
- MG995 - 3 | Elbow    | D10
- MG90S     | Gripper  | D15

3. Servo Power Supply

- Servo Wire | Connection
- Red| External regulated 5V
- Brown/Black | GND
- ESP32 GND   | Common GND

4. Additional Connections

- 220µF capacitors: Across servo 5V and GND rails, observing polarity.
- Push Button: Verified free GPIO and GND.

5. Power Supply

- ESP32-C5: USB power.
- Servo Motors: External regulated 5V supply rated for peak current.
- Connect ESP32 and servo supply grounds together.
# Limitations
- Movement accuracy depends on potentiometer calibration.
- Servo torque limits the payload capacity.
- Mechanical alignment affects movement accuracy.
- The current design uses four controlled axes.
- The system requires a suitable external power supply for the servo motors.
## ESP32 Source Code
[View ESP32 Code](MIMIC_Project.ino)

