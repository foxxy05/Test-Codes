#include <Wire.h>
#include <Adafruit_Sensor.h>
#include <Adafruit_BNO055.h>
#include <utility/imumaths.h>

Adafruit_BNO055 bno = Adafruit_BNO055();
void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);
  bno.begin();
  bno.setExtCrystalUse(true);
}

void loop() {
  // put your main code here, to run repeatedly:
  imu::Vector<3> euler = bno.getVector(Adafruit_BNO055::VECTOR_EULER);

  Serial.print("X -> ");
  Serial.println(euler.x());
  // Serial.print("  ||  Y --> ");
  // Serial.println(euler.y());
  // Serial.print("  ||  Z --> ");
  // Serial.println(euler.z());

  delay(100);
}
