# IoT-Based Low-Cost Fire, Temperature and Gas Leakage Monitoring System

## 📌 Project Overview

The IoT-Based Low-Cost Fire, Temperature and Gas Leakage Monitoring System is a safety and monitoring project designed to detect potential fire hazards, abnormal temperature levels, and harmful gas leakage.

The system uses different sensors to continuously monitor environmental conditions. An Arduino Uno acts as the main controller, processing sensor data and activating warning indicators such as a buzzer and LEDs when abnormal conditions are detected.

The proposed system also incorporates an ESP8266 Wi-Fi module to enable remote monitoring through an IoT platform. This helps improve safety in residential, industrial, and commercial environments.

## 🎯 Objectives

- Detect fire hazards using a flame sensor.
- Monitor surrounding temperature.
- Identify gas leakage using a gas sensor.
- Generate alerts through a buzzer and LED indicators.
- Support remote monitoring using IoT technology.
- Develop an affordable and efficient safety monitoring solution.

## ⚙️ Technologies Used

- **Arduino Uno R3** – Main microcontroller.
- **Embedded C/C++** – Programming language.
- **MQ-2 Gas Sensor** – Gas leakage detection.
- **Flame Sensor** – Fire detection.
- **DHT Temperature Sensor** – Temperature and humidity monitoring.
- **ESP8266 Wi-Fi Module** – Wireless connectivity for the proposed IoT implementation.
- **Buzzer and LEDs** – Alert and indication system.

## 💻 Software and Development Tools

- Arduino IDE 2.3.11 – Writing and editing Arduino programs.
- Wokwi – Online circuit simulation platform.
- GitHub – Source code hosting and project documentation.

## 🔬 Simulation Platform

The project was simulated using **Wokwi**, an online electronics simulator.

The simulation uses:
- Arduino Uno R3
- DHT22 sensor as the temperature-sensor simulation component
- MQ-2 gas sensor
- Push button as a simulated fire detection trigger
- Buzzer
- Red LED
- Green LED

The simulation demonstrates sensor monitoring, warning conditions, and alert indications.

## 🔄 Working Principle

1. The sensors monitor environmental conditions.
2. The Arduino Uno processes the sensor readings.
3. When gas levels or temperature exceed the programmed threshold, an alert is activated.
4. When fire detection is triggered, the warning system responds.
5. The buzzer and LED indicators provide visual and audible alerts.

## 🏭 Applications

- Residential buildings
- Industrial environments
- Laboratories
- Commercial buildings
- Warehouses
- Kitchens and storage areas

## 🚀 Future Enhancements

- Integration of ESP8266 Wi-Fi connectivity.
- Real-time cloud monitoring through an IoT dashboard.
- Mobile notifications for emergency alerts.
- Historical sensor data analysis.
- Development of a physical hardware prototype.

## 📌 Project Status

Completed the initial Arduino-based circuit simulation using Wokwi. The simulation demonstrates sensor inputs and local alert functionality. Remote IoT connectivity is a proposed future enhancement.

## 👩‍💻 Project Domain

Internet of Things (IoT) | Embedded Systems | Arduino | Sensor-Based Monitoring

## 🎥 Project Demonstration

The working of the IoT-Based Fire, Temperature and Gas Leakage Monitoring System was demonstrated using the Wokwi online simulation platform.

The simulation demonstrates:

1. Temperature monitoring using the DHT22 sensor.
2. Gas level monitoring using the MQ-2 gas sensor.
3. Simulated fire detection using a push button.
4. Activation of buzzer and LED indicators during warning conditions.
5. Real-time sensor readings through the simulation output.

### Simulation Screenshots

![Circuit Diagram](images/input-circuit-diagram.png)

Figure 1*: Wokwi circuit simulation.*

![Simulation Output](images/output-circuit-diagram.png)

Figure 2*: Simulation output.*

### Live Simulation

**Wokwi Project:** [https://wokwi.com/projects/483840941619238913]

### Demonstration Video

**Project Demo:** [Watch Project Recording](demo/IOT-demo (2) (1) (1) (1).mp4)
