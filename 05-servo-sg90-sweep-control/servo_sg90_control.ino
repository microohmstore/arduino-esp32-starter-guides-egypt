/*
 * 05 - TowerPro SG90 Servo Serial Angle Controller
 * Micro Ohm Electronics — https://microohm-eg.com
 */

#include <Servo.h>

const uint8_t SERVO_PIN = 9;
Servo myServo;
int currentAngle = 90;

void moveSmooth(int targetAngle) {
  targetAngle = constrain(targetAngle, 0, 180);
  int step = (targetAngle > currentAngle) ? 1 : -1;
  while (currentAngle != targetAngle) {
    currentAngle += step;
    myServo.write(currentAngle);
    delay(12);
  }
}

void setup() {
  Serial.begin(115200);
  myServo.attach(SERVO_PIN);
  myServo.write(currentAngle);
  Serial.println(F("Micro Ohm Starter 05: Type an angle (0-180) and press Enter."));
}

void loop() {
  if (Serial.available() > 0) {
    int angle = Serial.parseInt();
    while (Serial.available()) Serial.read(); // flush newline
    Serial.print(F("Moving servo to: "));
    Serial.println(constrain(angle, 0, 180));
    moveSmooth(angle);
  }
}
