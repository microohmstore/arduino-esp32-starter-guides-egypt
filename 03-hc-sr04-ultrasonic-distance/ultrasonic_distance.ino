/*
 * 03 - HC-SR04 Ultrasonic Distance Meter & Proximity Alert
 * Micro Ohm Electronics — https://microohm-eg.com
 */

const uint8_t TRIG_PIN = 9;
const uint8_t ECHO_PIN = 10;
const uint8_t ALERT_LED = 6;
const float ALERT_THRESHOLD_CM = 20.0;

float readDistanceCm() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  unsigned long duration = pulseIn(ECHO_PIN, HIGH, 30000UL); // 30ms timeout (~5m)
  if (duration == 0) return -1.0;
  return (duration * 0.0343f) / 2.0f;
}

void setup() {
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  pinMode(ALERT_LED, OUTPUT);
  Serial.begin(115200);
  Serial.println(F("Micro Ohm Starter 03: HC-SR04 Ultrasonic ready."));
}

void loop() {
  float dist = readDistanceCm();
  if (dist < 0) {
    Serial.println(F("Out of range"));
    digitalWrite(ALERT_LED, LOW);
  } else {
    Serial.print(F("Distance: "));
    Serial.print(dist, 1);
    Serial.println(F(" cm"));
    digitalWrite(ALERT_LED, (dist <= ALERT_THRESHOLD_CM) ? HIGH : LOW);
  }
  delay(150);
}
