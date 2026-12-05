#pragma once
#include "data_types.h"

void safetyWatchBegin();

void recordAbort();

void clearAborts();

bool isStuckInLoop();

// Health update
void updateSensorHealth(bool laserValid, bool u1Valid, bool u2Valid);

int countHealthySensors();

const SensorHealth &getLaserHealth();
const SensorHealth &getUltra1Health();
const SensorHealth &getUltra2Health();
