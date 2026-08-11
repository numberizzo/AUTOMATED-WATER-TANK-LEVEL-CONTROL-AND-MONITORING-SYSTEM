# AUTOMATED-WATER-TANK-LEVEL-CONTROL-AND-MONITORING-SYSTEM
Automated water tank level control and monitoring system using ESP32, ultrasonic sensor, relay, LCD, and Blynk.
# Smart Water Tank Level Control and Monitoring System

## 📌 Project Overview

The Smart Water Tank Level Control and Monitoring System is an academic IoT and embedded systems project developed to automate water tank management.

The system monitors the water level using an ultrasonic sensor and automatically controls a water pump through a relay. It also provides real-time water-level information through a display and supports remote monitoring using the Blynk IoT platform.

This project was developed as a **Year II academic project at Ardhi University**.

## 🎯 Objectives

- Monitor water tank levels in real time.
- Automatically switch the water pump ON when the water level is low.
- Automatically switch the pump OFF when the tank reaches a high level.
- Display the current water level to the user.
- Provide visual alerts based on the water level.
- Reduce water wastage and manual supervision.

## 🛠️ Technologies and Components

### Hardware
- ESP32 NodeMCU
- HC-SR04 Ultrasonic Sensor
- Relay Module
- Submersible Water Pump
- 16×2 LCD with I2C
- LED indicators
- Breadboard
- Jumper wires
- Resistors
- HI-LINK AC-DC converter

### Software
- Arduino IDE
- C/C++ for Arduino
- Blynk IoT Platform
- Fritzing

## ⚙️ How It Works

1. The ultrasonic sensor measures the distance between the sensor and the water surface.
2. The ESP32 processes the sensor readings.
3. The system determines the current water level.
4. When the water level is low, the ESP32 activates the relay and turns the pump ON.
5. When the tank reaches the required high level, the pump is automatically turned OFF.
6. The current level/status is displayed to the user.
7. The Blynk platform can be used for remote monitoring.

## ✨ Key Features

- Real-time water-level monitoring
- Automatic pump control
- Ultrasonic level detection
- LCD status display
- LED level indicators
- IoT monitoring through Blynk
- Reduced manual intervention
- Water overflow prevention

## 🧪 Testing

The system was tested under different water-level conditions.

The following functions were successfully tested:

- Real-time water-level monitoring
- Automatic pump activation when water is low
- Automatic pump deactivation when water is high
- LCD status display
- Visual alerts
- Continuous operation without manual control

All tested functional requirements passed during testing.

## 📚 Academic Context

**Institution:** Ardhi University  
**Programme:** BSc. Computer Systems and Networks  
**Course:** CN 292  
**Academic Level:** Year II  
**Project Type:** Group Academic Project

## 👨‍💻 My Contribution

I participated as a member of the project development team, contributing to the design, implementation, testing, and documentation of the system.

## 🚀 Future Improvements

Possible improvements include:

- Solar-powered operation
- Mobile notifications
- Remote access
- Waterproof enclosure
- Monitoring multiple water tanks
- Improved sensor calibration

## 📄 Documentation

The project report and additional project materials can be added to this repository.
