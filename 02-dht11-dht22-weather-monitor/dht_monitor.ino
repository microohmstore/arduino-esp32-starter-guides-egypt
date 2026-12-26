/*
 * 02 - DHT11 / DHT22 Temperature & Humidity Monitor
 * Micro Ohm Electronics — https://microohm-eg.com
 */

#include <DHT.h>

#define DHT_PIN   2
#define DHT_TYPE  DHT11   // Change to DHT22 if using AM2302 / DHT22

DHT dht(DHT_PIN, DHT_TYPE);

void setup() {
  Serial.begin(115200);
  dht.begin();
  Serial.println(F("Micro Ohm Starter 02: DHT Weather Monitor initialized."));
}

void loop() {
  delay(2000); // DHT sensors need >= 2 seconds between readings

  float humidity = dht.readHumidity();
  float tempC = dht.readTemperature();

  if (isnan(humidity) || isnan(tempC)) {
    Serial.println(F("Error: Failed to read from DHT sensor. Check wiring."));
    return;
  }

  float heatIndexC = dht.computeHeatIndex(tempC, humidity, false);

  Serial.print(F("Temp: "));
  Serial.print(tempC, 1);
  Serial.print(F(" C | Humidity: "));
  Serial.print(humidity, 1);
  Serial.print(F(" % | Heat Index: "));
  Serial.print(heatIndexC, 1);
  Serial.println(F(" C"));
}
