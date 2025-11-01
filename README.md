# IoT-Server-Monitoring-System
IoT-based Server Room Monitoring System using Arduino, DHT11, and MQ-2 sensors with simulated load and fan speed readings. Sends real-time data to a ThingSpeak dashboard for environmental and performance tracking.
IoT Server Monitoring System
Overview

This project is an IoT-based Server Room Monitoring System that monitors key environmental parameters such as temperature, humidity, and air quality, along with simulated server load and fan speed. The data is sent to a ThingSpeak cloud dashboard for real-time visualization.
It demonstrates how low-cost sensors and simple IoT integration can provide an efficient remote monitoring solution.

Features

Monitors temperature, humidity, and air quality using DHT11 and MQ-2 sensors.

Simulates server performance data like load percentage and fan speed.

Sends sensor readings to ThingSpeak for real-time cloud visualization.

Uses Wi-Fi (ESP8266) for seamless IoT communication.

Fully coded in Arduino (C++).

Hardware Components
Component	Description
Arduino - Uno	Microcontroller board for processing data
ESP8266 - NodeMCU	Wi-Fi module for IoT connectivity
DHT11 -	Temperature and Humidity sensor
MQ-2 -	Gas sensor for air quality monitoring
Breadboard & Jumper - Wires	For circuit connections

Software Requirements

Arduino IDE (for programming the microcontroller)

ThingSpeak Account (for IoT data visualization)

WiFi connection

Circuit Connections
Arduino Pin -	Sensor/Module	- Description
D4 - DHT11 -	Data pin for temperature & humidity
A0	- MQ-2 -	Analog pin for air quality sensor
3.3V / 5V -	Sensors -	Power supply
GND -	Sensors -	Ground connection
