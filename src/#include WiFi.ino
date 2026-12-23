#include <WiFi.h>
#include <HTTPClient.h>

const char* ssid = "YOUR_WIFI_NAME";
const char* password = "YOUR_WIFI_PASSWORD";
const char* serverUrl = "http://172.168.70.100:5000/data";

const int SENSOR_PIN = 34;        // use ADC1 pin (32-39)
const float VREF = 3.3;
const float DIVIDER_RATIO = 0.5;  // two equal resistors
const float SENSITIVITY = 0.185;  // 5A module
float offsetV = 2.5;

float readSensorVoltage() {
  long sum = 0;
  for (int i = 0; i < 200; i++) { sum += analogRead(SENSOR_PIN); delayMicroseconds(200); }
  return (sum / 200.0 / 4095.0) * VREF / DIVIDER_RATIO;
}

void setup() {
  Serial.begin(115200);
  analogSetPinAttenuation(SENSOR_PIN, ADC_11db);
  offsetV = readSensorVoltage();   // load disconnected at startup
  WiFi.begin(ssid, password);
  while (WiFi.status() != WL_CONNECTED) { delay(500); Serial.print("."); }
}

void loop() {
  float current = (readSensorVoltage() - offsetV) / SENSITIVITY;
  Serial.printf("Current: %.3f A\n", current);

  if (WiFi.status() == WL_CONNECTED) {
    HTTPClient http;
    http.begin(serverUrl);
    http.addHeader("Content-Type", "application/json");
    http.POST("{\"current\":" + String(current, 3) + "}");
    http.end();
  }
  delay(1000);
}