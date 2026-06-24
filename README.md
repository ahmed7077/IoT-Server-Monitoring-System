
#  IoT Server Room Monitoring System

##  Overview

The **IoT Server Room Monitoring System** is an Arduino-based project designed to monitor environmental conditions inside a server room. It tracks parameters such as **temperature, humidity, and air quality**, along with **simulated server load and fan speed**.

The collected data is transmitted to the **ThingSpeak cloud platform** for real-time visualization and remote monitoring.

This project demonstrates how **IoT, sensors, and cloud integration** can be used to build a low-cost and efficient monitoring system.

---

##  Features

* Real-time monitoring of temperature and humidity using **DHT11 sensor**
* Air quality detection using **MQ-2 gas sensor**
* Simulated server metrics (CPU load & fan speed)
* Wireless data transmission using **ESP8266 Wi-Fi module**
* Cloud-based visualization using **ThingSpeak**
* Low-cost and scalable IoT solution

---

##  Hardware Components

| Component                 | Description                              |
| ------------------------- | ---------------------------------------- |
| Arduino Uno               | Main microcontroller for processing data |
| ESP8266 (NodeMCU)         | Wi-Fi module for IoT connectivity        |
| DHT11 Sensor              | Measures temperature and humidity        |
| MQ-2 Sensor               | Detects gas/air quality levels           |
| Breadboard & Jumper Wires | Circuit connections                      |

---

##  Software Requirements

* Arduino IDE
* ThingSpeak Cloud Account
* Active Wi-Fi connection
* ESP8266 Board Package installed in Arduino IDE

---

##  Circuit Connections

| Arduino Pin | Component   | Function                        |
| ----------- | ----------- | ------------------------------- |
| D4          | DHT11       | Temperature & Humidity data pin |
| A0          | MQ-2 Sensor | Air quality analog input        |
| 3.3V / 5V   | Sensors     | Power supply                    |
| GND         | Sensors     | Ground connection               |

---

##  Working Principle

1. Sensors collect environmental data (temperature, humidity, air quality)
2. Arduino processes the sensor readings
3. ESP8266 sends data to ThingSpeak via Wi-Fi
4. Data is visualized in real-time dashboard charts
5. Simulated values represent server load and fan speed

---

##  Applications

* Server room environmental monitoring
* Data center condition tracking
* Smart building systems
* Industrial environment monitoring
* IoT learning and prototyping

---

##  Future Improvements

* Add real server CPU monitoring via API
* Integrate alerts using email/SMS
* Add LCD display for local monitoring
* Improve sensor accuracy with calibration
* Mobile app dashboard integration

---

##  Author

Muhammad Ahmed
B.Tech Information Science and Engineering

---


