/*
 * 08 - DS18B20 Waterproof Digital Temperature Probe
 * Micro Ohm Electronics — https://microohm-eg.com
 */

#include <OneWire.h>
#include <DallasTemperature.h>

const uint8_t ONE_WIRE_BUS = 4;
OneWire oneWire(ONE_WIRE_BUS);
DallasTemperature sensors(&oneWire);

void setup() {
  Serial.begin(115200);
  sensors.begin();
  Serial.print(F("Micro Ohm Starter 08: DS18B20 devices found = "));
  Serial.println(sensors.getDeviceCount());
}

void loop() {
  sensors.requestTemperatures();
  float tempC = sensors.getTempCByIndex(0);
  if (tempC == DEVICE_DISCONNECTED_C) {
    Serial.println(F("Error: DS18B20 disconnected. Check 4.7k pull-up resistor."));
  } else {
    Serial.print(F("Waterproof Probe Temp: "));
    Serial.print(tempC, 2);
    Serial.println(F(" C"));
  }
  delay(1000);
}
