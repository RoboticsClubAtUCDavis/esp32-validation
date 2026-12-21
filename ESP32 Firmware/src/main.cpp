#include <Arduino.h>

// put function declarations here:
int myFunction(int, int);


int testPin18 = 18;

void setup() {
  Serial.begin(115200);
  Serial.println("ESP 32 CONNECTED");

  pinMode(testPin18, OUTPUT);
  digitalWrite(testPin18, LOW);



}



String command;


void loop() {
  if (Serial.available() > 0) {
    command = Serial.readStringUntil('\n');
    command.trim();


    if (command == "IDENTIFY") {
      Serial.println("REFERENCE ESP 32 CONNECTED");
    }
    
    if (command == "PING") {
    Serial.println("PONG"); 
    }

    else if (command == "HIGH") {
      digitalWrite(testPin18, HIGH);
      Serial.println("High");
    }

    else if (command == "LOW") {
      digitalWrite(testPin18, LOW);
      Serial.println("Low");
    }



    else {
    Serial.println("ERROR");
    }
  }
}




// put function definitions here:
int myFunction(int x, int y) {
  return x + y;
}