/*
 * 07 - MPU-6050 (GY-521) Pitch & Roll Angle Reader (Wire I2C, Zero External Libraries)
 * Micro Ohm Electronics — https://microohm-eg.com
 */

#include <Wire.h>
#include <math.h>

const uint8_t MPU_ADDR = 0x68;

void setup() {
  Serial.begin(115200);
  Wire.begin();
  Wire.beginTransmission(MPU_ADDR);
  Wire.write(0x6B); // PWR_MGMT_1 register
  Wire.write(0);    // Wake up MPU-6050
  Wire.endTransmission(true);
  Serial.println(F("Micro Ohm Starter 07: MPU-6050 Tilt Monitor ready."));
}

void loop() {
  Wire.beginTransmission(MPU_ADDR);
  Wire.write(0x3B); // ACCEL_XOUT_H
  Wire.endTransmission(false);
  Wire.requestFrom((int)MPU_ADDR, 6, true);

  int16_t ax = (Wire.read() << 8) | Wire.read();
  int16_t ay = (Wire.read() << 8) | Wire.read();
  int16_t az = (Wire.read() << 8) | Wire.read();

  float roll  = atan2((float)ay, (float)az) * 180.0f / PI;
  float pitch = atan2((float)-ax, sqrt((float)ay * ay + (float)az * az)) * 180.0f / PI;

  Serial.print(F("Pitch: ")); Serial.print(pitch, 1);
  Serial.print(F(" deg | Roll: ")); Serial.print(roll, 1);
  Serial.println(F(" deg"));
  delay(200);
}
