# Measuring what the rover’s sensors could see

Unt Hpone Aung compared a VL53L0X optical time-of-flight (ToF) sensor with an HC-SR04 ultrasonic sensor before writing the rover’s obstacle logic. At a target distance of **1,000 mm**, the paired range sweep produced a median optical reading of **434 mm** and a median ultrasonic reading of **986 mm**. The optical sensor sometimes gave a plausible short distance for a faraway target. Checking only for a timeout would miss that failure.

## Bench measurements

The 19 February 2026 logbook entry contains 803 observations. The distance sweep below uses the 489 paired samples in its “Sensor comparison (ranges)” table. Each median is calculated from the raw readings for that target. Values are in millimetres. [Full measurement CSV](sensor-readings.csv)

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

At 200 mm, the optical readings clustered between 236 and 239 mm. They were repeatable but consistently high. At 600 mm the optical median had fallen below the target, and beyond 800 mm the measured distance stopped increasing with the target distance. No single offset could correct all three regions.

Two other runs show why the conditions of a measurement matter. In the **optical-only** 200 mm test, the median was 192.5 mm across ten readings, compared with 237 mm in the paired sweep. In the **500 mm angle test**, changing the recorded angle from 15° to 30° shifted the optical median from 540.5 to 435.5 mm and the ultrasonic median from 510 to 534 mm. These runs characterise the bench setup. Their numbers should travel with their test labels.

## From the bench to the rover

The bench prototype used piecewise-linear calibration, smoothing, and a weighted average of two valid distances. If one sensor dropped out, the prototype used the remaining valid estimate. The calibrated output spans chosen for the rover were 50–550 mm for ToF and 20–2,000 mm for ultrasound. The longer ultrasonic setting also drew on a separate informal ceiling observation. The tabulated range sweep ends at 1,000 mm.

The geometry changed on the vehicle. Two angled ultrasonic sensors and a central optical sensor now looked down different bearings. An obstacle close to one corner could coexist with a distant reading on the other side. The final avoidance controller retained the calibration and filtering, then used the **smallest valid distance** so the far side could not mask the near obstacle. [Final implementation](../src/behavior.cpp)

## Reading the CSV

| Experiment | Rows | Meaning |
| --- | ---: | --- |
| `tof_accuracy` | 80 | Ten optical-only samples at each of eight targets from 50 to 400 mm. |
| `repeatability` | 122 | Paired readings at 200, 500, and 1,000 mm. |
| `angle_at_500mm` | 112 | Paired readings at the two labelled angles, 15° and 30°. |
| `range_comparison` | 489 | Paired readings at ten targets from 20 to 1,000 mm. |

`sample` is the one-based position within a run. `target_mm` and `angle_deg` are the settings recorded in the logbook. Blank cells mean the quantity was not recorded for that run. The optical zero in the repeatability data is preserved as logged. The vibration test had a written observation but no numerical sample rows.

*Source material from Unt Hpone Aung’s Rover Logbook, 19 February 2026 experiments and May firmware revision. The medians above are calculated from the transcribed tables.*
