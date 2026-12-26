/*
 * Micro Ohm Electronics — ESP32-S3 SuperMini (Dual-Core 240MHz + 2MB PSRAM) Diagnostics & RGB Demo
 * Store: https://microohm-eg.com/esp32-s3-supermini-type-c/
 *
 * Board: ESP32S3 Dev Module (Arduino-ESP32 Core v3.x+)
 * Enable "USB CDC On Boot" and set PSRAM -> "QSPI PSRAM" (2MB).
 */
#define RGB_PIN 48

void setup() {
  Serial.begin(115200);
  delay(1200);
  Serial.println("\n=== Micro Ohm Electronics — ESP32-S3 SuperMini Info ===");
  Serial.printf("Chip Model : %s (Cores: %d @ %d MHz)\n", ESP.getChipModel(), ESP.getChipCores(), ESP.getCpuFreqMHz());
  Serial.printf("Flash Size : %u MB\n", ESP.getFlashChipSize() / (1024 * 1024));
  if (psramFound()) {
    Serial.printf("PSRAM Found: %u KB (Free: %u KB)\n", ESP.getPsramSize() / 1024, ESP.getFreePsram() / 1024);
  } else {
    Serial.println("PSRAM Not Enabled — enable QSPI PSRAM in Tools menu!");
  }
}

void loop() {
  rgbLedWrite(RGB_PIN, 0, 35, 35); // Cyan
  delay(600);
  rgbLedWrite(RGB_PIN, 35, 18, 0); // Micro Ohm Orange
  delay(600);
}