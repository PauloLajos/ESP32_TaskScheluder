#pragma once

/*
Az inline kulcsszó azt mondja a fordítónak:
"Ez a függvény több fordítási egységben is szerepelhet, de mind ugyanazt a definíciót tartalmazza — nyugodtan egyesítsd őket."
Ez megakadályozza a "többszörös definíció" hibákat, amikor a függvényt több fájl is használja.
*/
#define _TASK_INLINE
#include <TaskScheduler.h>

void executeTasks(Scheduler &runner);
void setupTasks(Scheduler &runner);
