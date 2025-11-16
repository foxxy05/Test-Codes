#include <PS4Controller.h>

void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);
  // PS4.attach();
  // PS4.attachOnConnect(onConnect);
  // PS4.attachOnDisconnect(onDisConnect);
  PS4.begin();
  Serial.println("READY!!!");
}

void loop() {
  // put your main code here, to run repeatedly:
  // Serial.print("LStickX : ");
  // Serial.print(PS4.LStickX());
  // Serial.print("  ||  LStickY : ");
  // Serial.print(PS4.LStickY());
  // Serial.print("  ||  RStickX : ");
  // Serial.print(PS4.RStickX());
  // Serial.print("  ||  RStickY : ");
  // Serial.println(PS4.RStickY());
  // Serial.println("  ||  Left : ");
  // Serial.print(PS4.Left());
  // Serial.print("  ||  Right : ");
  // Serial.print(PS4.Right());
  // Serial.print("  ||  Down : ");
  // Serial.print(PS4.Down());
  // Serial.print("  ||  Up : ");
  // Serial.print(PS4.Up());
  // Serial.print("  ||  Square : ");
  // Serial.print(PS4.Square());
  // Serial.print("  ||  Cross : ");
  // Serial.print(PS4.Cross());
  // Serial.print("  ||  Circle : ");
  // Serial.print(PS4.Circle());
  // Serial.print("  ||  Triangle : ");
  // Serial.println(PS4.Triangle());
  // Serial.print("  ||  L1 : ");
  // Serial.print(PS4.L1());
  // Serial.print("  ||  R1 : ");
  // Serial.print(PS4.R1());
  // Serial.print("  ||  L2 : ");
  // Serial.print(PS4.L2());
  // Serial.print("  ||  R2 : ");
  // Serial.print(PS4.R2());
  // Serial.print("  ||  Touchpad : ");
  // Serial.println(PS4.Touchpad());
  
  delay(10);
}
