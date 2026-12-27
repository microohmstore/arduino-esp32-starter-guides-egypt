/*
 * 09 - PCA9685 16-Channel I2C Servo Driver Demo
 * Micro Ohm Electronics — https://microohm-eg.com
 */

#include <Wire.h>
#include <Adafruit_PWMServoDriver.h>

Adafruit_PWMServoDriver pwm = Adafruit_PWMServoDriver(0x40);

const uint16_t SERVO_MIN = 150; // ~0 deg pulse (out of 4096)
const uint16_t SERVO_MAX = 600; // ~180 deg pulse

uint16_t angleToPulse(int angle) {
  angle = constrain(angle, 0, 180);
  return map(angle, 0, 180, SERVO_MIN, SERVO_MAX);
}

void setup() {
  Serial.begin(115200);
  pwm.begin();
  pwm.setPWMFreq(50); // Standard 50Hz analog servo frequency
  delay(10);
  Serial.println(F("Micro Ohm Starter 09: PCA9685 16-Ch Servo Driver ready."));
}

void loop() {
  // Sweep Channels 0 and 1 smoothly
  for (int deg = 0; deg <= 180; deg += 10) {
    pwm.setPWM(0, 0, angleToPulse(deg));
    pwm.setPWM(1, 0, angleToPulse(180 - deg));
    delay(60);
  }
  delay(400);
  for (int deg = 180; deg >= 0; deg -= 10) {
    pwm.setPWM(0, 0, angleToPulse(deg));
    pwm.setPWM(1, 0, angleToPulse(180 - deg));
    delay(60);
  }
  delay(400);
}
