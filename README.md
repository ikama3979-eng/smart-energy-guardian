# ⚡ PHANTOM GUARD
### Intelligent Standby Energy Detection System

**Making invisible electricity wastage visible.**

## 📌 Overview

PHANTOM GUARD is a smart energy monitoring system designed to help households identify and reduce unnecessary electricity consumption caused by appliances operating in standby mode.

Many household appliances continue consuming electricity even when they are not actively being used. This hidden consumption, known as *phantom power* or *standby power*, contributes to energy wastage and increased electricity bills.

PHANTOM GUARD aims to monitor appliance-level energy consumption, identify potential standby power usage, and provide alerts that encourage smarter energy management.

## 🎯 Problem Statement

Households often experience unexpectedly high electricity bills because appliances may continue consuming power even when they appear to be switched off or are not actively being used.

Most users are unaware of this hidden energy consumption, making it difficult to identify and eliminate unnecessary electricity wastage.

There is a need for an affordable and intelligent monitoring solution that makes standby power consumption visible and helps users make informed energy-saving decisions.

## 💡 Proposed Solution

PHANTOM GUARD uses an energy monitoring system to measure electrical parameters and identify potential unnecessary standby consumption.

The system aims to:

- Monitor voltage and current consumption.
- Calculate real-time power usage.
- Identify potential standby power consumption.
- Estimate energy wastage and electricity costs.
- Alert users about possible unnecessary consumption.
- Promote energy-efficient appliance usage.

## ⚙️ Working Principle

1. **Energy Monitoring:** Sensors measure the electrical parameters of connected appliances.
2. **Data Processing:** The ESP32 microcontroller collects and processes the sensor readings.
3. **Standby Detection:** The system analyses power consumption using predefined thresholds and appliance-specific conditions.
4. **Energy Calculation:** Electricity consumption and estimated costs are calculated.
5. **User Notification:** The display and alert system inform users about potential standby power wastage.

## 🔩 Hardware Components

| Component | Purpose |
|---|---|
| ESP32 Development Board | Main controller |
| PZEM-004T V3 | AC energy monitoring |
| 16×2 LCD with I2C | Displays energy readings |
| Buzzer | Alert notification |
| Red and Green LEDs | Status indication |
| Push Buttons | User interaction |
| Resistors | Circuit protection |
| Breadboard and Jumper Wires | Prototype connections |
| Regulated Power Supply | Power supply |

## 💻 Software and Technologies

- Arduino IDE
- Embedded C/C++
- ESP32 Microcontroller
- IoT and Energy Monitoring
- Electrical Power Measurement

## 🚀 Key Features

- Real-time electricity monitoring.
- Potential standby power detection.
- Energy consumption calculation.
- Estimated electricity cost calculation.
- Visual and audio alerts.
- Scope for IoT-based remote monitoring.

## 🌍 Real-World Applications

- Residential homes and apartments.
- Educational institutions.
- Computer laboratories.
- Offices and workplaces.
- Commercial buildings.

## 🔮 Future Enhancements

- Mobile application for remote monitoring.
- Cloud-based energy consumption tracking.
- Multi-appliance monitoring.
- Intelligent appliance usage analysis.
- Automated power disconnection when appropriate.
- Historical energy consumption reports.
- Machine-learning-assisted standby detection.

## 🏆 Project Information

| Category | Details |
|---|---|
| Project Name | PHANTOM GUARD |
| Team Name | HACKFORGE |
| Theme | Smart Home and Consumer Electronics |
| Problem Code | SH04 |
| Domain | Electrical Engineering and IoT |
| Project Type | Hardware Prototype |

## 🎯 Our Mission

To make hidden electricity consumption visible, encourage responsible energy usage, reduce unnecessary electricity wastage, and contribute towards a smarter and more energy-efficient future.

**PHANTOM GUARD – Detect the Waste. Save the Energy.** ⚡

---

*Developed by Team HACKFORGE.*
