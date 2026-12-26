/*
 * Micro Ohm Electronics — ESP32-C6 SuperMini Wi-Fi 6 + Onboard RGB LED Starter
 * Store: https://microohm-eg.com/esp32-c6-supermini-type-c/
 *
 * Board: ESP32C6 Dev Module (Arduino-ESP32 Core v3.x+)
 * Enable "USB CDC On Boot" to view Serial Monitor via USB Type-C.
 */
#include <WiFi.h>

#define RGB_LED_PIN 8  // Onboard WS2812 RGB LED on ESP32-C6 SuperMini

const char* WIFI_SSID = "YOUR_WIFI_SSID";
const char* WIFI_PASS = "YOUR_WIFI_PASSWORD";

void setup() {
  Serial.begin(115200);
  delay(1000);
  Serial.println("\n[Micro Ohm] ESP32-C6 SuperMini Starter Booting...");

  rgbLedWrite(RGB_LED_PIN, 0, 0, 32); // Blue while connecting
  WiFi.mode(WIFI_STA);
  WiFi.begin(WIFI_SSID, WIFI_PASS);

  unsigned long start = millis();
  while (WiFi.status() != WL_CONNECTED && millis() - start < 15000) {
    delay(300);
    Serial.print(".");
  }

  if (WiFi.status() == WL_CONNECTED) {
    Serial.print("\nConnected! IP: ");
    Serial.println(WiFi.localIP());
    rgbLedWrite(RGB_LED_PIN, 0, 40, 0); // Green = connected
  } else {
    Serial.println("\nWi-Fi timeout — running RGB demo offline.");
    rgbLedWrite(RGB_LED_PIN, 40, 20, 0); // Amber = offline demo
  }
}

void loop() {
  static uint8_t step = 0;
  switch (step % 3) {
    case 0: rgbLedWrite(RGB_LED_PIN, 32, 0, 0);  break; // Red
    case 1: rgbLedWrite(RGB_LED_PIN, 0, 32, 0);  break; // Green
    case 2: rgbLedWrite(RGB_LED_PIN, 0, 0, 32);  break; // Blue
  }
  step++;
  delay(1000);
}