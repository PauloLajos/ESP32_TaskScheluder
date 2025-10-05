#pragma once

#define LED_BLINK_PIN 5
// Villogási sebességek (ms)
#define LED_BLINK_SLOW 1000   // lassú villogás (WiFi csatlakozva)
#define LED_BLINK_FAST 200    // gyors villogás (WiFi nincs)

// DHT szenzorhoz
#define DHTPIN 22
#define DHTTYPE DHT22

// ====== NTP beállítások ======
// NTP szerver címe
#define NTP_SERVER "pool.ntp.org"
// Időzóna eltolás (másodpercben): pl. CET = 3600
#define GMT_OFFSET_SEC 3600
// Nyári idő (másodpercben): CEST = 3600, ha nincs -> 0
#define DAYLIGHT_OFFSET_SEC 3600

