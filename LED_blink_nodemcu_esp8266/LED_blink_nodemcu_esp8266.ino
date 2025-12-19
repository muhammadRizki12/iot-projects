int LED = 5; // Assign LED pin i.e: D1 on NodeMCU
int PIR = 4;
int buzzer = 2;

int interval = 2000;
int waktuAwal = 0;

void setup() {
  // initialize GPIO 5 as an output
  pinMode(PIR, INPUT);
  pinMode(LED, OUTPUT);
  //pinMode(buzzer, OUTPUT);
}

void loop(){
  // Get value PIR Sensor
  //pirValue = digitalRead(PIR);

  int nilaiPin = digitalRead(PIR);
  if(nilaiPin == HIGH)
  {
      digitalWrite(LED, HIGH);
      waktuAwal = millis();
  }
  
  // Mati interval
  if(millis() - waktuAwal > interval)
  {
    digitalWrite(LED, LOW);  
  }

}








  
