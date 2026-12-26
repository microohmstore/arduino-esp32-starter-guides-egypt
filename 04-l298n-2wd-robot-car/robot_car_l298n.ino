/*
 * 04 - L298N 2WD Smart Robot Car Motor Driver Demo
 * Micro Ohm Electronics — https://microohm-eg.com
 */

const uint8_t ENA = 5;
const uint8_t IN1 = 7;
const uint8_t IN2 = 8;
const uint8_t IN3 = 12;
const uint8_t IN4 = 13;
const uint8_t ENB = 6;

void setMotors(int leftSpeed, int rightSpeed) {
  leftSpeed = constrain(leftSpeed, -255, 255);
  rightSpeed = constrain(rightSpeed, -255, 255);

  // Left motor
  digitalWrite(IN1, leftSpeed >= 0 ? HIGH : LOW);
  digitalWrite(IN2, leftSpeed < 0 ? HIGH : LOW);
  analogWrite(ENA, abs(leftSpeed));

  // Right motor
  digitalWrite(IN3, rightSpeed >= 0 ? HIGH : LOW);
  digitalWrite(IN4, rightSpeed < 0 ? HIGH : LOW);
  analogWrite(ENB, abs(rightSpeed));
}

void stopMotors() {
  setMotors(0, 0);
}

void setup() {
  pinMode(ENA, OUTPUT); pinMode(IN1, OUTPUT); pinMode(IN2, OUTPUT);
  pinMode(ENB, OUTPUT); pinMode(IN3, OUTPUT); pinMode(IN4, OUTPUT);
  stopMotors();
  Serial.begin(115200);
  Serial.println(F("Micro Ohm Starter 04: L298N 2WD Robot Car ready."));
}

void loop() {
  setMotors(180, 180);   delay(1500); // Forward
  stopMotors();          delay(500);
  setMotors(160, -160);  delay(700);  // Turn Right
  stopMotors();          delay(500);
  setMotors(-180, -180); delay(1200); // Reverse
  stopMotors();          delay(1500);
}
