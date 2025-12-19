
/* Comment this out to disable prints and save space */
#define BLYNK_PRINT Serial

#include <ESP8266WiFi.h>
#include <BlynkSimpleEsp8266.h>

// Auth Token
char auth[] = "YZBKEbZ38LdcLIY7WSvZ1YgURicCjOxl";

// Your WiFi credentials.
char ssid[] = "Tayaraja";
char pass[] = "nanun180979";

int pirPin = 5; //D1
int pinBuzzer = 13; // D7
int pirValue, virtualValue = 0; //Virtual Pin Value

BLYNK_WRITE(V1){
  virtualValued = param.asInt();
}

void setup(){  //Pengaturan Pin dan Variabel
  Serial.begin(9600);
  pinMode(pirPin, INPUT);
  pinMode(pinBuzzer, OUTPUT);
  
  Blynk.begin(auth, ssid, pass);
}

void loop(){ 
  
  pirValue = digitalRead(pirPin);
  
    if (pirValue == HIGH) //Bila ada gerakan terbaca
    {
      digitalWrite(pinBuzzer, HIGH);
      Serial.println("ADA MALINGG!!!");
      Blynk.notify("ADA MALINGG!!!");
      
    }else
    {
      digitalWrite(pinBuzzer, LOW);
      Serial.println("AMAN BOS");
    }
  }
