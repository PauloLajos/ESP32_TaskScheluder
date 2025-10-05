#pragma once
#include <Arduino.h>

void initDHT();
void readDHT();
float getTemperature();
float getHumidity();
