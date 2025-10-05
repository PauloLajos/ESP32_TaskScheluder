#include "WiFiConnect.h"
#include "secrets.h" // WiFi hitelesítő adatok

void connectToWiFi() {
  Serial.printf("Csatlakozás a WiFi hálózathoz: %s...\n", WIFI_SSID);
  WiFi.begin(WIFI_SSID, WIFI_PASSWORD);
  int retries = 0;
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
    if (++retries > 40) {
      Serial.println("\nSikertelen csatlakozás!");
      return;
    }
  }
  Serial.printf("\nWiFi csatlakozva! IP: %s\n", WiFi.localIP().toString().c_str());
}
