#include <Wire.h>
#include <MPU9250_asukiaaa.h>





MPU9250_asukiaaa mySensor;


void setup() {
  Serial.begin(115200);
  delay(100);

  // I²C + センサ初期化
  Wire.begin();
  mySensor.setWire(&Wire);
  mySensor.beginAccel();
  mySensor.beginMag();

}

void loop() {

  mySensor.accelUpdate();
  mySensor.magUpdate();
  float buf[3] = {
    mySensor.accelX(),
    mySensor.accelY(),
    mySensor.accelZ(),
    // mySensor.magX(),
    // mySensor.magY(),
    // mySensor.magZ()
  };
  Serial.println(String(buf[0],3) + "," + String(buf[1],3) + "," + String(buf[2],3));

  // 約1kHz 動作
  delay(1);
}
