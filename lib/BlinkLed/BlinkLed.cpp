#include "BlinkLed.h"
#include <Arduino.h>
#include "config.h"

void setupBlinkLed() {
  pinMode(LED_BLINK_PIN, OUTPUT);
  digitalWrite(LED_BLINK_PIN, LOW);
}

void runBlinkLed() {
  static bool ledState = false;
  ledState = !ledState;
  digitalWrite(LED_BLINK_PIN, ledState);
}
