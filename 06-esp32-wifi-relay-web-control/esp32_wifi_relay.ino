/*
 * 06 - ESP32 Wi-Fi Relay Web Controller
 * Micro Ohm Electronics — https://microohm-eg.com
 */

#include <WiFi.h>
#include <WebServer.h>

const char* WIFI_SSID = "YOUR_WIFI_SSID";
const char* WIFI_PASS = "YOUR_WIFI_PASSWORD";

const uint8_t RELAY_PIN = 4;
bool relayOn = false;

WebServer server(80);

String buildPage() {
  String state = relayOn ? "ON" : "OFF";
  String html = "<!doctype html><html><head><meta name='viewport' content='width=device-width,initial-scale=1'>"
                "<title>Micro Ohm ESP32 Relay</title>"
                "<style>body{font-family:sans-serif;text-align:center;padding:40px;background:#f8fafc}"
                ".btn{display:inline-block;padding:16px 32px;font-size:20px;border-radius:10px;text-decoration:none;color:#fff;background:" + String(relayOn ? "#dc2626" : "#16a34a") + "}</style></head><body>"
                "<h2>Micro Ohm ESP32 Smart Relay</h2>"
                "<p>Status: <strong>" + state + "</strong></p>"
                "<a class='btn' href='/toggle'>" + String(relayOn ? "Turn OFF" : "Turn ON") + "</a>"
                "</body></html>";
  return html;
}

void handleRoot() {
  server.send(200, "text/html", buildPage());
}

void handleToggle() {
  relayOn = !relayOn;
  digitalWrite(RELAY_PIN, relayOn ? HIGH : LOW);
  server.sendHeader("Location", "/");
  server.send(303);
}

void setup() {
  pinMode(RELAY_PIN, OUTPUT);
  digitalWrite(RELAY_PIN, LOW);
  Serial.begin(115200);

  WiFi.mode(WIFI_STA);
  WiFi.begin(WIFI_SSID, WIFI_PASS);
  Serial.print("Connecting to Wi-Fi");
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }
  Serial.println();
  Serial.print("Connected! Open http://");
  Serial.println(WiFi.localIP());

  server.on("/", handleRoot);
  server.on("/toggle", handleToggle);
  server.begin();
}

void loop() {
  server.handleClient();
}
