
#include <Arduino.h>
#include <WiFi.h>

// Wi-Fi credentials
const char* ssid = "Wokwi-GUEST";
const char* password = "";

// Static IP configuration
IPAddress local_IP(10, 13, 37, 2);
IPAddress gateway(10, 13, 37, 1);
IPAddress subnet(255, 255, 255, 0);
IPAddress primaryDNS(8, 8, 8, 8);
IPAddress secondaryDNS(8, 8, 4, 4);

void setup() {
  // Start Serial Monitor
  Serial.begin(115200);

  // Set ESP32 to Station Mode
  WiFi.mode(WIFI_STA);

  // Configure Static IP before connecting
  if (!WiFi.config(local_IP, gateway, subnet,
                   primaryDNS, secondaryDNS)) {
    Serial.println("Static IP Configuration Failed!");
  }

  // Connect to Wi-Fi
  Serial.println("Connecting to Wi-Fi...");
  WiFi.begin(ssid, password);

  // Wait until connected
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  // Display connection information
  Serial.println("\nWi-Fi Connected Successfully!");
  Serial.println("-----------------------------");

  Serial.print("Connection Status: ");
  Serial.println(WiFi.status() == WL_CONNECTED ? "Connected" : "Disconnected");

  Serial.print("IP Address: ");
  Serial.println(WiFi.localIP());

  Serial.print("Gateway: ");
  Serial.println(WiFi.gatewayIP());

  Serial.print("Subnet Mask: ");
  Serial.println(WiFi.subnetMask());

  Serial.print("Primary DNS: ");
  Serial.println(WiFi.dnsIP(0));

  Serial.print("Secondary DNS: ");
  Serial.println(WiFi.dnsIP(1));
}

void loop() {
  // Check Wi-Fi connection continuously
  if (WiFi.status() != WL_CONNECTED) {
    Serial.println("Wi-Fi Disconnected!");
  }

  delay(5000);
}
