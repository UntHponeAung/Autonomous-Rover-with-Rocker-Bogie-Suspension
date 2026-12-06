# Distance sensor experiment

Unt Hpone Aung tested a VL53L0X optical time-of-flight sensor and an HC-SR04 ultrasonic sensor on 19 February 2026. With the target 1,000 mm away, the median optical reading was **434 mm** and the median ultrasonic reading was **986 mm**. A valid optical reading could still give the rover the wrong distance.

## Range sweep

Unt took 489 paired readings at ten distances. The table gives the median raw reading for each sensor. All distances are in millimetres. [Measurement CSV](sensor-readings.csv)

| Target | Number of pairs | Optical median | Ultrasonic median |
| ---: | ---: | ---: | ---: |
| 20 | 34 | 52 | 20 |
| 50 | 44 | 79 | 49 |
| 100 | 86 | 136 | 102 |
| 200 | 45 | 237 | 189 |
| 300 | 44 | 332 | 294 |
| 400 | 41 | 413 | 385 |
| 500 | 51 | 480 | 493 |
| 600 | 60 | 536 | 580 |
| 800 | 47 | 605 | 789 |
| 1000 | 37 | 434 | 986 |

At 200 mm the optical readings clustered at 236–239 mm. By 600 mm the optical median was below the target distance. Moving the target from 800 to 1,000 mm made the reported distance fall. A single calibration offset would miss this change.

Two other runs showed how much the setup mattered. In an optical-only run at 200 mm, ten readings gave a median of 192.5 mm, compared with 237 mm in the paired sweep. At 500 mm, changing the recorded angle from 15° to 30° moved the optical median from 540.5 to 435.5 mm and the ultrasonic median from 510 to 534 mm.

## How the rover used the results

The bench prototype calibrated between measured points, smoothed the readings, and combined two valid distances with a weighted average. If one sensor failed, it used the other. The chosen output ranges were 50–550 mm for optical and 20–2,000 mm for ultrasonic. The upper ultrasonic setting drew on a separate informal ceiling observation. The tabulated sweep reached 1,000 mm.

On the rover, the sensors faced different directions. The final controller used the nearest valid distance so that a clear reading on one side could not hide an obstacle on the other. [Firmware implementation](../src/behavior.cpp)

## Measurement data

The [CSV](sensor-readings.csv) contains 803 observations from Unt’s *Rover Logbook*.

| Experiment | Rows | Setup |
| --- | ---: | --- |
| `tof_accuracy` | 80 | Ten optical readings at each of eight targets from 50 to 400 mm. |
| `repeatability` | 122 | Paired readings at 200, 500, and 1,000 mm. |
| `angle_at_500mm` | 112 | Paired readings at 15° and 30°. |
| `range_comparison` | 489 | Paired readings at ten targets from 20 to 1,000 mm. |

`sample` counts from one within each run. `target_mm` and `angle_deg` are the recorded settings. A blank cell means the value was not recorded. The optical zero in the repeatability run is the value recorded in the logbook. The vibration test produced written observations only.
