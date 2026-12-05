# ESP32 firmware

Unt Hpone Aung wrote the rover control software in C++ using the Arduino framework and PlatformIO. The ESP32 reads one optical and two ultrasonic sensors, selects a driving state, and sends direction and PWM commands to the rover’s two drive channels.

## Follow one reading through the controller

1. **Acquire and calibrate.** The optical sensor supplies a distance over I²C. The code maps a raw reading between adjacent calibration anchors, then smooths the result with an exponential moving average (40% new reading, 60% previous result). Each ultrasonic channel uses its own median-of-five window before calibration. It uses individual readings while the window fills and clears the window after an invalid echo. The two ultrasonic reads are separated by 5 ms. [Sensor code](../src/sensors.cpp) · [Calibration anchors](../src/settings.cpp)
2. **Track faults.** Ten consecutive failed reads mark a sensor degraded. A valid read clears that flag. After repeated invalid optical readings, the code attempts to reinitialise the sensor and can clock the I²C bus to recover it. A separate ESP32 task watchdog watches the control loop. [Health tracking](../src/safety_watch.cpp) · [Main loop](../src/main.cpp)
3. **Make the driving decision.** The closest valid reading governs obstacle detection. While driving forward, the trigger rises from 150 to 250 mm with commanded PWM. Two consecutive close readings confirm an obstacle. The main loop adds a 20 ms delay after the work of each pass, so actual sampling time also includes sensor reads. [Behaviour](../src/behavior.cpp) · [Motor control](../src/motors.cpp)

## The six driving states

| State | What the rover commands | What changes the state |
| --- | --- | --- |
| `DRIVING_FORWARD` | Ramps both sides forward. Speed depends on clearance when enough sensors are healthy. | A confirmed obstacle outside the cooldown starts a reverse. |
| `REVERSING` | Reverses both sides for 1,000 ms. | Timed transition to the selected pivot. |
| `TURNING` | Pivots for 1,000 ms. | Starts the bypass, or aborts and reverses if an ultrasonic reading stays too close. |
| `DRIVING_AROUND` | Drives past the obstacle for 1,500 ms. | Starts straightening, aborts if too close, or returns to the forward state if sensing is insufficient. |
| `STRAIGHTENING` | Pivots in the opposite direction for 1,000 ms. | Returns to forward driving with a cooldown, or aborts on a persistent close reading. |
| `ESCAPING` | Pivots for 800 ms, then attempts a 1,200 ms forward segment. | Four recent avoidance aborts within eight seconds invoke this state. Continued blockage can flip the pivot direction. |

These durations are motor commands. The prototype had no wheel-encoder feedback to measure the actual heading change. In the archived source, the side comparison selects `TURN_LEFT` when the variable named `rightSpace` is greater than or equal to `leftSpace`. The reports do not establish the physical polarity of that mapping. [Thresholds and timing](../src/settings.h)

## What happens when the course looks empty?

During the first outdoor run, the rover stopped when nothing returned a range. In the final forward state, if no reading is valid or fewer than two sensors are classed as healthy, the code ramps towards its configured forward command. During the bypass and the forward phase of escape, insufficient sensing first stops the motors and returns the controller to the forward state. The next forward tick can command movement again. An empty course and disconnected sensors can therefore produce the same response. [Field observations](field-trials.md)

## Source and build context

The [source directory](../src) contains the twelve C++ implementation and header files transcribed from the logbook. The [PlatformIO configuration](../platformio.ini) records the `esp32dev` target, Arduino framework, Pololu VL53L0X library, and 115200 baud serial monitor. The logbook did not pin dependency versions. The motor listing uses the channel-based `ledcSetup` and `ledcAttachPin` APIs.

The transcription restores indentation and three damaged lines in the Word listing. The motors-disabled startup print was relabelled, a sensor comment regained its missing slash, and a truncated health-warning print was restored from its matching branch. The source represents the documented prototype. The reported field results refer to the team’s original firmware. This transcription has no independent hardware run.

For inspection, start with [setup and loop](../src/main.cpp), [sensor processing](../src/sensors.cpp), and the [driving states](../src/behavior.cpp). The `MOTORS_ENABLED`, `SENSORS_ENABLED`, and `SENSOR_TEST_MODE` switches are in [settings.h](../src/settings.h). The saved configuration enables motors and sensors. Disabling the sensors alone selects straight driving.

*Sources include Unt Hpone Aung’s Rover Logbook, firmware listings and May integration notes, Individual Contribution Report, and Rover Team F Report, §8 “Firmware”.*
