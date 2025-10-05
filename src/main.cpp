#include <Arduino.h>
#include "WiFiConnect.h"
#include "NTPClient.h"
#include "DHTReader.h"
#include "BlinkLed.h"
#include "TaskHandler.h"



Scheduler runner;

void setup() {
  Serial.begin(115200);
  delay(1000);

  setupBlinkLed();
  connectToWiFi();
  syncTime();
  initDHT();
  setupTasks(runner);

  Serial.println("System initialized successfully.");
}

void loop() {
  executeTasks(runner);
}
