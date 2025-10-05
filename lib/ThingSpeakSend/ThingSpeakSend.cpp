#include "ThingSpeakSend.h"
#include <ThingSpeak.h>
#include <WiFi.h>
#include "config.h" // Csatornaszám és API kulcs
#include "secrets.h" // WiFi és ThingSpeak hitelesítő adatok

unsigned long channelNumber = THINGSPEAK_CHANNEL_ID; // Saját ThingSpeak csatornaszám
const char* apiKey = THINGSPEAK_API_KEY; // Saját ThingSpeak író API kulcs
WiFiClient client;

bool sendToThingSpeak(float temperature, float humidity) {
  ThingSpeak.begin(client);
  ThingSpeak.setField(1, temperature);
  ThingSpeak.setField(2, humidity);
  int result = ThingSpeak.writeFields(channelNumber, apiKey);
  if (result == 200) {
    Serial.println("✅ Adatok sikeresen elküldve.");
    return true;
  } else {
    Serial.printf("❌ Küldési hiba, kód: %d\n", result);
    return false;
  }
}
