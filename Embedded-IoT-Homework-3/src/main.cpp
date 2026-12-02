#include <WiFi.h>

const char* ssid = "Umer";
const char* password = "leq3371_";

// Static IP settings
IPAddress local_IP(192, 168, 18, 200);   // ESP32 IP (same first 3 numbers, new last number)
IPAddress gateway(192, 168, 18, 1);      // Default Gateway from ipconfig
IPAddress subnet(255, 255, 255, 0);      // Subnet Mask from ipconfig
IPAddress primaryDNS(8, 8, 8, 8);
IPAddress secondaryDNS(8, 8, 4, 4);

void setup() {

    Serial.begin(115200);

    WiFi.mode(WIFI_STA);

    // Must be called before WiFi.begin()
    WiFi.config(local_IP, gateway, subnet, primaryDNS, secondaryDNS);

    WiFi.begin(ssid, password);

    while (WiFi.status() != WL_CONNECTED) {
        delay(500);
        Serial.println("Connecting to WiFi...");
    }

    Serial.println("WiFi Connected Successfully!");

    Serial.println("Network Configuration:");

    Serial.print("IP Address: ");
    Serial.println(WiFi.localIP());

    Serial.print("Gateway: ");
    Serial.println(WiFi.gatewayIP());

    Serial.print("Subnet Mask: ");
    Serial.println(WiFi.subnetMask());

    Serial.print("Primary DNS: ");
    Serial.println(WiFi.dnsIP());
}

void loop() {

}