#include <Arduino.h>

// put function declarations here:
int myFunction(int, int);

void setup() {
  Serial.begin(115200);
  Serial.println("ESP 32 CONNECTED");

}



String command;
void loop() {
  delay(1000);


  if (Serial.available() > 0) {
    command = Serial.readStringUntil('\n');
    command.trim();
  }

  if (command == "PING") {
    Serial.println("PONG"); 
  }
  else {
    Serial.println("ERROR");
  }




}

// put function definitions here:
int myFunction(int x, int y) {
  return x + y;
}