// Library
#include<ESP8266Wifi.h>

// ID and Pass Wifi
const char ssid[] = "*****";
const char pass[] = "*****";

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  
  // Connect to WiFi
  Wifi.begin(ssid, pass);
  //If not connected
  while (WiFi.status() != WL_CONNECTED) 
    {
       delay(500);
       Serial.print("*");
    }

    // Connected
    Serial.println("");
    Serial.println("WiFi connection Successful");
    Serial.print("The IP Address of ESP8266 Module is: ");
    Serial.print(WiFi.localIP());// Print the IP address
}

void loop() {
  // put your main code here, to run repeatedly:
  
}
