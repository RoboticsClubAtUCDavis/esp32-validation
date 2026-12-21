#include <Arduino.h>

// put function declarations here:




int sensePin = 19;

void setup() {
  // put your setup code here, to run once:

  Serial.begin(115200);


  pinMode(sensePin, INPUT_PULLDOWN);
}


String command; 
void loop() {
   if (Serial.available() > 0) {
    command = Serial.readStringUntil('\n');
    command.trim();

    if (command == "IDENTIFY") {
      Serial.println("ESP 32 UNDER TEST CONNECTED");
    }
    
    else if (command == "PING") {
    Serial.println("PONG"); 
    }

    else if (command == "READ") {
      Serial.println(digitalRead(sensePin));
    }


    else {
    Serial.println("ERROR");
    }
  }



}
