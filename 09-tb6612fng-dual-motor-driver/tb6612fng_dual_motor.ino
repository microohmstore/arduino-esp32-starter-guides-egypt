/*
 * Micro Ohm Electronics — TB6612FNG Dual MOSFET Motor Driver Starter (Modern L298N Upgrade)
 * Store: https://microohm-eg.com/motor-driver-tb6612fng-module-performance-ultra-small-volume-3-pi-matching-performance-ultra-l298n/
 *
 * Compatible with Arduino UNO / Nano / ESP32 (adjust PWM pins if using ESP32).
 */
const int PWMA = 5;
const int AIN1 = 6;
const int AIN2 = 7;
const int STBY = 8;
const int BIN1 = 9;
const int BIN2 = 10;
const int PWMB = 11;

void setMotor(int in1, int in2, int pwmPin, int speed) {
  speed = constrain(speed, -255, 255);
  if (speed > 0) {
    digitalWrite(in1, HIGH); digitalWrite(in2, LOW);
    analogWrite(pwmPin, speed);
  } else if (speed < 0) {
    digitalWrite(in1, LOW); digitalWrite(in2, HIGH);
    analogWrite(pwmPin, -speed);
  } else {
    digitalWrite(in1, LOW); digitalWrite(in2, LOW);
    analogWrite(pwmPin, 0);
  }
}

void setup() {
  int pins[] = {PWMA, AIN1, AIN2, STBY, BIN1, BIN2, PWMB};
  for (int p : pins) pinMode(p, OUTPUT);
  digitalWrite(STBY, HIGH); // Wake TB6612FNG from standby
}

void loop() {
  setMotor(AIN1, AIN2, PWMA, 180);  // Forward
  setMotor(BIN1, BIN2, PWMB, 180);
  delay(2000);

  setMotor(AIN1, AIN2, PWMA, 0);    // Stop
  setMotor(BIN1, BIN2, PWMB, 0);
  delay(800);

  setMotor(AIN1, AIN2, PWMA, -160); // Reverse
  setMotor(BIN1, BIN2, PWMB, -160);
  delay(2000);

  setMotor(AIN1, AIN2, PWMA, 0);    // Stop
  setMotor(BIN1, BIN2, PWMB, 0);
  delay(1000);
}