/*
    Program Alarm PIR dengan Blynk dibuat oleh Indobot
*/
#include <ESP8266WiFi.h>  
//#define pirPin D1
//#define pinBuzzer D7
int pirPin = 5;
int pinBuzzer = 13;
int pirValue;

void setup(){  //Pengaturan Pin dan Variabel
  Serial.begin(9600);
  pinMode(pirPin, INPUT);
  pinMode(pinBuzzer, OUTPUT);

}

void loop(){ 
  
  pirValue = digitalRead(pirPin);
  
  if (pirValue == HIGH) //Bila ada gerakan terbaca
  {
    digitalWrite (pinBuzzer, HIGH);
    digitalWrite (pinBuzzer, HIGH);
    Serial.println("Gerakan Terdeteksi");
    
  }else
  {
    digitalWrite (pinBuzzer, LOW);
    Serial.println("Tidak Terdeteksi");
  }
}
