# IoT-Based-Under-Water-Monitoring-System
Arduino-based underwater environmental monitoring system using DHT11, gas, rain, and LDR sensors with real-time LCD display.
# Underwater Monitoring System

## Overview
The Underwater Monitoring System is an Arduino-based project developed to monitor environmental conditions using multiple sensors. It collects data from temperature, humidity, gas, rain, and light sensors and displays the information in real time on a 16×2 I2C LCD.

## Features
- Monitors temperature and humidity using the DHT11 sensor.
- Detects gas leakage using a gas sensor.
- Detects rain/water using a rain sensor.
- Detects light/fire conditions using an LDR sensor.
- Displays sensor readings on a 16×2 I2C LCD.
- Updates readings every 2 seconds.

## Components Used
- Arduino Uno
- DHT11 Temperature & Humidity Sensor
- Gas Sensor
- Rain Sensor
- LDR Sensor
- 16×2 I2C LCD Display
- Jumper Wires
- Breadboard

## Software Used
- Arduino IDE
- Embedded C (Arduino)

## Working
The Arduino continuously reads data from all connected sensors. Temperature and humidity are measured using the DHT11 sensor, while the gas, rain, and LDR sensors detect environmental conditions. The collected data is displayed on the LCD screen, providing real-time monitoring.

## Project Structure
```
Underwater-Monitoring-System/
│── UnderwaterMonitoring.ino
│── Images/
│── README.md
```

## Future Improvements
- IoT-based cloud monitoring
- Mobile application for remote monitoring
- Data logging and analytics
- Wireless communication using Wi-Fi or GSM

## Author
Neha K.A.
