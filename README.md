# Smart-Room-Automation

A cloud-connected smart room automation system using **Arduino IoT Cloud**, **DHT11 sensor**, **PIR motion sensor**, **fan**, and **buzzer**.  
It monitors **temperature, humidity, and motion**, allowing **automatic and manual control** of devices via a web dashboard or mobile app.

---

## 📌 Features

- Monitors room **temperature, humidity, and motion** in real-time.
- **Fan control**:
  - Automatic mode: Fan turns on if motion is detected and humidity exceeds threshold.
  - Manual override via cloud dashboard.
- **Buzzer alarm** when humidity exceeds threshold.
- Cloud-connected dashboard for **real-time monitoring** and **remote control**.
- Energy-efficient: devices operate only when needed.

---

## 🛠 Hardware Components

| Component                | Quantity |
|--------------------------|----------|
| NodeMCU (ESP8266)        | 1        |
| DHT11 Temperature/Humidity Sensor | 1 |
| PIR Motion Sensor        | 1        |
| Fan (with relay module)  | 1        |
| Buzzer                   | 1        |
| Jumper wires             | As required |
| Breadboard               | 1        |

---

## 🔧 Circuit & Wiring

- **DHT11**: Data → D4, VCC → 3.3V, GND → GND
- **Buzzer**: D1 → Positive, GND → GND
- **Fan (via Relay)**: D2 → IN, VCC → 3.3V, GND → GND
- **PIR Motion Sensor**: D5 → OUT, VCC → 5V, GND → GND

---

## 💻 Software Setup

1. **Install Arduino IDE** (latest version)  
2. **Install required libraries**:
   - `DHT sensor library` by Adafruit
   - `ArduinoIoTCloud` and `Arduino_ConnectionHandler`

