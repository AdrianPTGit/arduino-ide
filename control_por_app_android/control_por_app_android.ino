#include "BluetoothSerial.h"

BluetoothSerial SerialBT;
const int LED_PIN = 5;  // LED del ESP32 (GPIO2)

void setup() {
  pinMode(LED_PIN, OUTPUT);
  SerialBT.begin("ESP32_BT");  // Nombre visible desde Android
  Serial.begin(115200);
}

void loop() {
  if (SerialBT.available()) {
    char c = SerialBT.read();
    Serial.println(c);

    if (c == '1') {
      digitalWrite(LED_PIN, HIGH);
    }
    if (c == '0') {
      digitalWrite(LED_PIN, LOW);
    }
  }
}
