#include "TaskHandler.h"
#include "DHTReader.h"
#include "NTPClient.h"
#include "BlinkLed.h"
#include "ThingSpeakSend.h"

// --- Task deklarációk ---
void taskReadDHTCallback();
void taskPrintTimeCallback();
void taskBlinkCallback();
void taskThingSpeakSendCallback();

Task taskReadDHT(10000, TASK_FOREVER, &taskReadDHTCallback);   // 10s
Task taskPrintTime(60000, TASK_FOREVER, &taskPrintTimeCallback); // 60s
Task taskBlink(500, TASK_FOREVER, &taskBlinkCallback);
Task taskThingSpeakSend(60000, TASK_FOREVER, &taskThingSpeakSendCallback);

void executeTasks(Scheduler &runner) {
  runner.execute();
}

void setupTasks(Scheduler &runner) {
  runner.addTask(taskReadDHT);
  runner.addTask(taskPrintTime);
  runner.addTask(taskBlink);
  runner.addTask(taskThingSpeakSend);

  taskReadDHT.enable();
  taskPrintTime.enable();
  taskBlink.enable();
  taskThingSpeakSend.enable();
}

void taskReadDHTCallback() {
  readDHT();
}

void taskPrintTimeCallback() {
  printLocalTime();
}

void taskBlinkCallback() {
  runBlinkLed();
}

void taskThingSpeakSendCallback() {
  float temperature = getTemperature();
  float humidity = getHumidity();
  sendToThingSpeak(temperature, humidity);
}
