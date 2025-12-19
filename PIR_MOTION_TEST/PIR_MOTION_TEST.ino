#include <Arduino.h>

// ledPin refers to ESP32-CAM GPIO 4 (flashlight)
#define FLASH 4
int PIR = 13;   //PIR Motion Sensor

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(FLASH, OUTPUT);
  pinMode(PIR, INPUT_PULLUP);
}

void loop() {
  int v = digitalRead(PIR);
  Serial.println(v);
  // IF PIR HIGH
  if ( v == 1 )
  {
    Serial.printf("motion detected");
    digitalWrite(FLASH, HIGH);
    delay(2000); 
  }
  digitalWrite(FLASH, LOW);  
  delay(5000);  
}
