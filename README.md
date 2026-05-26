# IoT Environmental Monitoring System (ESP32 + ThingSpeak)

An IoT system that monitors temperature, humidity, and motion using ESP32 and sends real-time data to ThingSpeak cloud.

---

## Tech Stack
- ESP32
- DHT22 Sensor
- PIR Motion Sensor
- WiFi (Wokwi / Hotspot)
- ThingSpeak Cloud

---

## Features
- Temperature monitoring
- Humidity tracking
- Motion detection
- Real-time cloud updates
- Serial monitoring output

---

## ThingSpeak Integration
Data is sent to 3 fields:
- Field 1 → Temperature
- Field 2 → Humidity
- Field 3 → Motion (0/1)

---

## How to Run
### Wokwi Simulation
1. Open Wokwi
2. Import `diagram.json`
3. Paste `main.ino`
4. Run simulation

---

## Project Structure
- main.ino → main logic
- config.h → WiFi + API keys
- diagram.json → hardware setup
- README.md → documentation

---
## Live Simulation (Wokwi)

You can run this project directly in the browser: https://wokwi.com/projects/434573703858334721

## Author
IoT + Data Analytics Student

---

