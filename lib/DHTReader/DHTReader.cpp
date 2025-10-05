#include "DHTReader.h"
#include "config.h"
#include <DHT.h>

static DHT dht(DHTPIN, DHTTYPE);
static float lastTemp = 0, lastHum = 0;

void initDHT() {
  dht.begin();
  Serial.println("DHT22 initialized.");
}

void readDHT() {
  lastTemp = dht.readTemperature();
  lastHum = dht.readHumidity();
  if (isnan(lastTemp) || isnan(lastHum)) {
    Serial.println("Failed to read from DHT sensor!");
    return;
  }
  Serial.printf("Temperature: %.1f °C, Humidity: %.1f %%\n", lastTemp, lastHum);
}

float getTemperature() { return lastTemp; }
float getHumidity() { return lastHum; }
