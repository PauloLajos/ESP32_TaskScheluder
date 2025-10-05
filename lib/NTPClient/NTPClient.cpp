#include <WiFi.h>
#include <time.h>
#include "NTPClient.h"
#include "config.h"

void syncTime() {
  configTime(GMT_OFFSET_SEC, DAYLIGHT_OFFSET_SEC, NTP_SERVER);
  Serial.println("Syncing time with NTP...");
  struct tm timeinfo;
  if (!getLocalTime(&timeinfo)) {
    Serial.println("Failed to obtain time");
    return;
  }
  Serial.println("Time synchronized successfully.");
  printLocalTime();
}

void printLocalTime() {
  struct tm timeinfo;
  if (getLocalTime(&timeinfo)) {
    Serial.print("Local time: ");
    Serial.println(asctime(&timeinfo));
  } else {
    Serial.println("Failed to get time");
  }
}
