#include <Arduino.h>

void setup() {
  Serial.begin(9600);

  while (!Serial) {}

  Serial.println("hi");
}

void loop() {
  Serial.println("loop");
  delay(500);
}
