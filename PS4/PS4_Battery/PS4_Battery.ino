#include <PS4Controller.h>

void setup() {
  // put your setup code here, to run once:
  PS4.begin();
  Serial.begin(115200);
  Serial.println("Battery Checker Ready!");
}

void loop() {
  // put your main code here, to run repeatedly:
  Serial.println(PS4.Battery());
  
}
