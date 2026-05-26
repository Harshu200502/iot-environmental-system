#include <WiFi.h>
#include <HTTPClient.h>
#include "DHT.h"
#include "config.h"

#define DHTPIN 15
#define PIRPIN 2
#define DHTTYPE DHT22

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(115200);

  pinMode(PIRPIN, INPUT);
  dht.begin();

  WiFi.begin(ssid, password);

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("\nWiFi Connected!");
}

void loop() {
  float temp = dht.readTemperature();
  float hum = dht.readHumidity();
  int motion = digitalRead(PIRPIN);

  if (isnan(temp) || isnan(hum)) {
    Serial.println("Failed to read DHT!");
    return;
  }

  String url = String(server) +
               "?api_key=" + apiKey +
               "&field1=" + String(temp) +
               "&field2=" + String(hum) +
               "&field3=" + String(motion);

  HTTPClient http;
  http.begin(url);

  int httpCode = http.GET();

  if (httpCode > 0) {
    Serial.println("Data sent to ThingSpeak.");
  } else {
    Serial.println("Failed to send data.");
  }

  http.end();

  Serial.printf("Temp: %.2f | Hum: %.2f | Motion: %d\n", temp, hum, motion);

  delay(20000);
}
