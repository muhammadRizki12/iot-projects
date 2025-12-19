#include <Arduino.h>

// ledPin refers to ESP32-CAM GPIO 4 (flashlight)
#define FLASH_GPIO_NUM 4

void setup() {
  // put your setup code here, to run once:
  pinMode(FLASH_GPIO_NUM, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(FLASH_GPIO_NUM, HIGH);
  delay(2000);
  digitalWrite(FLASH_GPIO_NUM, LOW);
  delay(2000);
}
