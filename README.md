# 🚗 Smart Zonal Parking System with Improper Parking Detection

---

## 🌟 Project Overview

An Arduino-based smart parking system that detects slot availability and identifies improper parking alignment using IR sensors.
Designed to improve parking efficiency, reduce confusion, and enforce proper vehicle placement.

---

## 🎯 Features

✨ Real-time parking slot detection
🚦 LED indicators for slot status
🚨 Improper parking detection using dual sensors
🧩 Zonal parking structure (A1, A2, B1)
🔊 Buzzer alert system

---

## ⚙️ System Architecture

Sensors → Arduino → Decision Logic → LED Indicators + Buzzer

---

## 🔍 Working

| Condition             | Output    |
| --------------------- | --------- |
| Slot empty            | LED ON    |
| Slot occupied         | LED OFF   |
| Improper parking (A1) | Buzzer ON |

---

## 🛠️ Components Used

* Arduino UNO
* IR Sensors (4 units)
* LEDs
* Buzzer
* Breadboard
* Jumper wires

---

## 🖼️ Circuit Diagram

![Circuit Diagram](Circuit_Diagram.png)

---


## 📂 Project Structure

```
Smart-Parking-System/
├── Smart_Parking_System.ino
├── Report.pdf
├── Circuit_Diagram.png
└── README.md
```

---

## 👩‍💻 Team

* Apeksha Ashok
* Avanthika J

---

## 🚀 Future Scope

* LCD display integration
* Mobile app for slot tracking
* IoT-based smart parking system

---

## 💡 Conclusion

This project demonstrates how embedded systems can be applied to solve real-world parking challenges efficiently using simple hardware and logic.

---

✨ *Built using Arduino, sensors, and smart logic* ✨
