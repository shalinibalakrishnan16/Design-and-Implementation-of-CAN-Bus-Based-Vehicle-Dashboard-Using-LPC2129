# Design-and-Implementation-of-CAN-Bus-Based-Vehicle-Dashboard-Using-LPC2129

Project Overview
  1.The CAN Bus Based Vehicle Dashboard is an embedded systems project developed using three LPC2129 microcontrollers connected through the Controller Area Network (CAN) protocol.
  
  2.The system demonstrates communication between multiple microcontroller nodes to monitor and control vehicle functions such as windshield wipers and turn indicators.
  
  3.A 20×4 LCD displays the vehicle status, LEDs indicate left and right turns, and a servo motor simulates the windshield wiper operation.

Objectives
  1.Understand CAN Bus communication between multiple microcontrollers.
  2.Transfer data between three LPC2129 nodes.
  3.Display vehicle information using a 20×4 LCD.
  4.Control a servo motor for wiper operation.
  5.Indicate left and right turns using LEDs.
  6.Implement real-time communication between vehicle modules.
  7.System Architecture
  8.The project consists of three LPC2129 microcontroller nodes.

Node	Function	Connected Devices
  Node 1	Dashboard Controller	20×4 LCD, SW1, SW2, SW3
  Node 2	Indicator Controller	Left LED, Right LED
  Node 3	Wiper Controller	Servo Motor
  
Block Diagram
       SW1   SW2   SW3
         \    |    /
          \   |   /
       +----------------+
       |     NODE 1     |
       |    LPC2129     |
       | Dashboard      |
       +----------------+
               |
           CAN BUS
       ___|___
      |                 |
      |                 |
+-------------+   +-------------+
|   NODE 2    |   |   NODE 3    |
|   LPC2129   |   |   LPC2129   |
|  Indicators |   |    Wiper    |
+-------------+   +-------------+
      |                 |
  Left LED          Servo Motor
  Right LED
      
       20×4 LCD
       Connected to Node 1
       
Key Features
  1.Multi-node CAN communication.
  2.Real-time data transmission.
  3.LCD-based vehicle status monitoring.
  4.Automatic servo motor control.
  5.Left and right indicator LED control.
  6.Reduced wiring complexity.
  7.Reliable communication between microcontroller nodes.
  
Hardware Requirements
  LPC2129 Microcontroller – 3
  CAN Transceivers
  20×4 LCD Display
  Servo Motor
  LEDs
  Push Buttons (SW1, SW2, SW3)
  Power Supply
  Crystal Oscillator
  Connecting Wires
  Software Requirements
  Keil µVision IDE
  Embedded C
  Flash Magic
  Proteus (for simulation)
  UART Serial Terminal

Pin Configuration and Hardware Connections
  Device	Connected Node
  20×4 LCD	Node 1
  SW1	Node 1
  SW2	Node 1
  SW3	Node 1
  Left Indicator LED	Node 2
  Right Indicator LED	Node 2
  Servo Motor	Node 3
  CANH	All Nodes
  CANL	All Nodes
Note: CAN transceivers are used to interface the LPC2129 CAN controller with the CANH and CANL bus lines.

Working Principle
  1.System Initialization
    Power ON all three LPC2129 nodes.
    Initialize CAN communication.
    Initialize the LCD display.
    The LCD displays the project title.
  2.Wiper Control (SW1)
    Press SW1 on Node 1.
    Node 1 sends a CAN message to Node 3.
    Node 3 receives the message.
    The servo motor rotates to 180° (Wiper ON).
    The LCD displays Wiper : ON.
  3.Press SW1 again:
    Node 1 sends another CAN message.
    The servo motor returns to 0° (Wiper OFF).
    The LCD displays Wiper : OFF.
    Left Indicator Control (SW2)
  4.Press SW2 on Node 1.
    Node 1 sends CAN data to Node 2.
    Node 2 receives the message.
    The left indicator LED starts blinking.
    The LCD displays Left Indicator : ON.
    Right Indicator Control (SW3)
 5.Press SW3 on Node 1.
    Node 1 sends CAN data to Node 2.
    Node 2 receives the message.
    The right indicator LED starts blinking.
    The LCD displays Right Indicator : ON.

Communication Protocol
1.CAN (Controller Area Network)
2.CAN is the primary communication protocol used to exchange data between Node 1, Node 2 and Node 3.
3.Other communication interfaces available in LPC2129 include:
UART – Serial communication and debugging.
SPI – Serial Peripheral Interface.
I²C – Inter-Integrated Circuit.
4.Input and Output Processing
Input Devices
  SW1 – Wiper control.
  SW2 – Left indicator control.
  SW3 – Right indicator control.
Output Devices
  20×4 LCD – Displays vehicle status.
  Servo Motor – Simulates wiper movement.
  Left LED – Indicates left turn.
  Right LED – Indicates right turn.

Applications
1.Automotive Applications
  Car dashboards.
  Bus dashboards.
  Truck dashboards.
  Smart vehicle monitoring systems.
  Electric vehicle monitoring.
2.Industrial Applications
3.Industrial automation.
4.Embedded monitoring systems.
5.CAN-based communication networks.

Future Enhancements
The project can be extended by integrating the following features:

  1.Speedometer display.
  2.Fuel level monitoring.
  3.Engine temperature monitoring.
  4.Bluetooth connectivity.
  5.GPS tracking.
  6.Mobile application monitoring.
  7.IoT-based vehicle monitoring.
  8.Buzzer warning system.
  
Project Demonstration
During the project demonstration:

1.The LCD displays the project title.
2.Press SW1 to turn the wiper ON/OFF using the servo motor.
3.Press SW2 to activate the left indicator LED.
4.Press SW3 to activate the right indicator LED.
5.CAN communication messages can be monitored through the UART Serial Monitor.
6.All three LPC2129 nodes communicate through the CAN Bus.

Conclusion
1.The CAN Bus Based Vehicle Dashboard successfully demonstrates communication between three LPC2129 microcontrollers using the CAN protocol.
2.The system controls a servo motor for wiper operation, LEDs for turn indicators, and displays vehicle status on a 20×4 LCD.
3.This project provides practical knowledge of CAN Bus communication, embedded C programming, multi-node communication, and automotive embedded systems.

Technologies Used
 1. Microcontroller: LPC2129
 2.Programming Language: Embedded C
 3.Communication Protocol: CAN Bus
 4.Display: 20×4 LCD
 5.Actuator: Servo Motor
 6.IDE: Keil µVision
 7.Simulation: Proteus
 8.Flashing Tool: Flash Magic
 9.Project Domain: Embedded Systems | Automotive Electronics | CAN Communication
