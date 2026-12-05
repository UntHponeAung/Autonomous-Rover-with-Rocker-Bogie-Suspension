#pragma once
#include "data_types.h"

// Motor header

void motorsBegin();

void stopMotors();
void driveForward(uint32_t speed);
void driveReverse(uint32_t speed);
void turnRight (uint32_t speed);
void turnLeft (uint32_t speed);
void pivotRight (uint32_t speed);
void pivotLeft (uint32_t speed);
void rampSpeedTo(uint32_t target);
uint32_t getMotorSpeed();
uint32_t distanceToSpeed(Millimeters dist);
Millimeters dynamicStopDistance(uint32_t commandedSpeed);
