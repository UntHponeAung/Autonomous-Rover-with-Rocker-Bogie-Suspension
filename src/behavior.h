#pragma once
#include "data_types.h"

// Start
void behaviorBegin();

// tick
void updateBehavior(const SensorData &laser,
    const SensorData &u1,
    const SensorData &u2);
