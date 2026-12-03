# IoT-Based Railway Track Monitoring Using KiwisIoT

## About the Project

The IoT-Based Railway Track Monitoring System is an educational IoT project designed to demonstrate obstacle detection and vibration monitoring around a model railway track.

Using an ESP8266 NodeMCU, HC-SR04 ultrasonic sensor, and SW-420 vibration sensor, the system measures the distance to nearby objects and detects vibration affecting the monitored track model.

The collected sensor information is sent to the KiwisIoT cloud dashboard through Wi-Fi, allowing users to remotely monitor object distance, vibration status, and railway track monitoring alerts.

This project demonstrates how IoT technology can be used to build a basic railway track monitoring prototype.

## Features

- Obstacle distance measurement using HC-SR04
- Vibration detection using SW-420
- Configurable obstacle detection threshold
- Railway track monitoring status alerts
- Wi-Fi connectivity using ESP8266 NodeMCU
- Cloud dashboard monitoring through KiwisIoT
- Remote visualization of sensor readings

## Hardware Components

- ESP8266 NodeMCU
- HC-SR04 Ultrasonic Sensor
- SW-420 Vibration Sensor Module
- Voltage divider resistors
- Jumper Wires
- USB Cable

## Circuit Connections

### HC-SR04 Ultrasonic Sensor

| HC-SR04 Pin | NodeMCU Connection |
|---|---|
| VCC | Supported supply voltage |
| GND | GND |
| TRIG | D5 |
| ECHO | D6 through voltage divider |

**Important:** The HC-SR04 ECHO pin can output 5V. Use a suitable voltage divider before connecting it to the ESP8266 GPIO because NodeMCU GPIO pins are not 5V tolerant.

### SW-420 Vibration Sensor

| SW-420 Pin | NodeMCU Pin |
|---|---|
| VCC | 3.3V (if supported) |
| GND | GND |
| DO | D7 |

The SW-420 sensitivity can be adjusted using the potentiometer on the sensor module. Check the output polarity before testing.

## KiwisIoT Dashboard

The project uses KiwisIoT to visualize railway track monitoring information remotely.

The dashboard displays:

- **Channel 0:** Object distance (cm)
- **Channel 1:** Vibration detection status
- **Channel 2:** Overall railway track monitoring status

When an object is detected within the configured distance or vibration is detected, the system displays `TRACK MONITORING ALERT`.

Otherwise, it displays `TRACK STATUS NORMAL`.

If the ultrasonic sensor cannot obtain a valid reading, the dashboard displays `DISTANCE SENSOR ERROR`.

## How It Works

The HC-SR04 ultrasonic sensor measures the distance between the sensor and an object near the model railway track.

The SW-420 vibration sensor continuously monitors vibration affecting the model.

The ESP8266 NodeMCU collects both sensor readings and compares the measured distance with a predefined threshold of 20 cm.

If an object is detected within the configured distance or vibration is detected, the system generates a track monitoring alert.

The NodeMCU then sends the distance reading, vibration status, and overall monitoring status to the KiwisIoT cloud dashboard through Wi-Fi.

Users can remotely observe the monitoring information through the dashboard.

## Applications

- Model railway obstacle detection
- Railway track vibration monitoring demonstrations
- Railway inspection learning projects
- Miniature railway safety demonstrations
- Transportation monitoring experiments
- IoT-based railway monitoring projects

## Future Improvements

- Multiple ultrasonic sensors for different track sections
- GPS-based location tracking for outdoor experiments
- Mobile notification alerts
- Historical sensor data charts
- Track temperature monitoring
- Moisture detection
- Camera-based obstacle recognition
- Wireless sensor nodes
- Mobile application integration

## Disclaimer

This is an educational model railway monitoring prototype, not a certified railway safety or signalling system. The HC-SR04 detects objects only within its sensing range and may not reliably identify real railway obstacles. The SW-420 detects vibration but cannot diagnose track damage or structural faults.

This prototype must never be installed on operational railway infrastructure or used for train control, signalling, collision prevention, or safety decisions.

## Project Tutorial

Full project tutorial available on Hackster.io:

https://www.hackster.io/kirusokumar/iot-based-railway-track-monitoring-using-kiwisiot-4f54b0

## Explore KiwisIoT

I use KiwisIoT to connect my IoT projects with a cloud-based dashboard, making it easy to monitor sensor data and manage connected devices in real time.

**Website:** https://www.kiwisiot.in/

**Example Projects:** https://github.com/Kiwistron/KiwisIoT-Projects/tree/main

Explore KiwisIoT and start building your own connected IoT projects!

---

⭐ If you find this project useful, feel free to explore, modify, and build your own IoT applications!