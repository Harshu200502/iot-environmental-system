## Hardware Components

This IoT Environmental Monitoring System is built using the following components:

### ESP32 DevKit v1
- Main microcontroller of the system
- Handles sensor data processing
- Connects to WiFi and sends data to ThingSpeak cloud

---

### DHT22 Sensor
- Measures **temperature** and **humidity**
- Provides digital output to ESP32
- More accurate than DHT11

---

### PIR Motion Sensor
- Detects human or object movement
- Outputs HIGH (1) when motion is detected
- Used for security / activity monitoring

---

### WiFi Module (Built into ESP32)
- Connects system to internet
- Sends real-time sensor data to ThingSpeak

---

### ThingSpeak Cloud (External Component)
- Stores sensor data online
- Displays graphs for:
  - Temperature
  - Humidity
  - Motion detection
