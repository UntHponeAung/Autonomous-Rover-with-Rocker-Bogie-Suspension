# ESP32 firmware

Unt Hpone Aung wrote the C++ controller for the rover’s two drive channels. It reads one optical sensor and two ultrasonic sensors before each driving decision. [Main loop](../src/main.cpp)

## From distance to motor command

1. **Filter the readings.** The controller maps optical readings between calibration points and smooths them using 40% new data and 60% previous data. Each ultrasonic channel uses single readings until it has five, then takes their median before calibration. An invalid echo clears that window. The ultrasonic reads are 5 ms apart. [Sensor code](../src/sensors.cpp) · [Calibration tables](../src/settings.cpp)
2. **Check sensor health.** Ten consecutive failures mark a sensor as degraded. One valid read clears the flag. Repeated optical failures trigger reinitialisation and can trigger I²C bus recovery. A separate task watchdog monitors the control loop. [Health checks](../src/safety_watch.cpp)
3. **Choose a driving state.** The nearest valid reading governs avoidance. Two consecutive checks below the threshold confirm an obstacle. The threshold rises from 150 to 250 mm with commanded speed. Each loop adds 20 ms after it finishes reading the sensors and updating the motors. [Driving logic](../src/behavior.cpp) · [Motor commands](../src/motors.cpp)

## Driving states

| State | Command |
| --- | --- |
| `DRIVING_FORWARD` | Adjust speed to clearance. A confirmed obstacle outside the cooldown starts a reverse. |
| `REVERSING` | Reverse for 1 s before the pivot. |
| `TURNING` | Pivot for 1 s. A persistent close ultrasonic reading restarts the detour. |
| `DRIVING_AROUND` | Drive past the obstacle for 1.5 s. Abort if too close. |
| `STRAIGHTENING` | Pivot back for 1 s, then resume forward driving with a cooldown. Abort if too close. |
| `ESCAPING` | After four aborts within 8 s, pivot for 0.8 s and try driving forward for 1.2 s. Further blockage can reverse the pivot direction. |

These are timed commands. The controller does not measure heading with wheel encoders. The side comparison selects `TURN_LEFT` when `rightSpace >= leftSpace`. The reports leave the physical turn direction for that wiring unverified. [Timing and thresholds](../src/settings.h)

## Missing readings

With no valid reading or fewer than two healthy sensors, the forward state ramps towards its configured forward speed. In the bypass or the forward phase of escape, the same condition first stops the motors and returns the rover to the forward state. It can move again on the next pass. This fixed an outdoor stall but also lets a sensor fault look like clear space. [Field trials](field-trials.md)

## Source and build context

The [12 source and header files](../src) were transcribed from Unt’s *Rover Logbook*. The transcription restores indentation, a startup message for disabled motors, a comment marker, and a truncated health warning. The field trials used the original firmware. The transcription has no independent hardware run.

The [PlatformIO configuration](../platformio.ini) targets `esp32dev` with Arduino, Pololu’s VL53L0X library, and a 115200 baud serial monitor. Dependency versions were unpinned. The motor code uses the channel-based `ledcSetup` and `ledcAttachPin` APIs.

[settings.h](../src/settings.h) contains `MOTORS_ENABLED`, `SENSORS_ENABLED`, and `SENSOR_TEST_MODE`. The saved configuration enables motors and sensors. Disabling sensors alone selects straight driving.

Sources include Unt’s *Rover Logbook* and *Individual Contribution Report*, and the *Rover Team F Report*, section 8.
