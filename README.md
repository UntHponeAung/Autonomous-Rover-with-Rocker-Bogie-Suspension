# Autonomous rover with rocker-bogie suspension

A six-wheel rover that detects obstacles, reverses, and steers around them using three forward-facing distance sensors. A five-person team at the University of Southampton built and tested it indoors and outdoors for the ELEC2300 Rover Design Exercise in 2025–26.

**My contribution.** I’m Unt Hpone Aung. I wrote the ESP32 firmware, ran the sensor experiments behind its calibration, and designed the first sensor mounts in Fusion 360. I also planned component orders, tracked the budget, and worked with Matthew Nicholls to match the firmware to his PCB. Varun Ajith, Robin Burgess, and Raina Mahtab developed the rover’s mechanical body and suspension. [Team and individual contributions](docs/team-contributions.md)

![Team F’s six-wheel rover on paving, viewed from above between two benches](docs/photos/outdoor-overhead-view.jpg)

*The assembled rover outdoors.* [View all six project photos](docs/photos/README.md)

**What the trials showed.** The first outdoor run exposed a problem that the indoor tests had hidden. When there was nothing within sensor range, the rover interpreted the missing readings as a reason to stop. I revised the driving logic, and the team secured the wiring. The team reported that the firmware ran smoothly at the final trial until a damaged screw let a wheel detach. [Field trials and remaining limits](docs/field-trials.md)

| Explore | What you’ll find |
| --- | --- |
| [Mechanical and electrical design](docs/mechanical-and-electrical.md) | How six driven wheels, a passive differential, the chassis, and a custom PCB fit together under a £120 budget cap. |
| [Sensor experiment](docs/sensing-experiment.md) · [803 recorded observations](docs/sensor-readings.csv) | How optical and ultrasonic range readings changed with distance and target angle, and what that meant for calibration. |
| [Firmware walkthrough](docs/firmware.md) · [C++ source](src) | Filtering, sensor health, the six-state avoidance sequence, and the open-course fallback. |
| [Team and individual contributions](docs/team-contributions.md) | Who designed, built, printed, and integrated the different parts. |
| [Field trials](docs/field-trials.md) | What broke, what changed between runs, and which improvements remained open. |

**Project record.** The mechanical design and trial outcomes come from the joint *Rover Team F Report* (2026). My *Rover Logbook* and *Individual Contribution Report* supply the sensor readings, firmware listings, and account of my own work. The source in this repository was transcribed from the logbook. [Transcription notes](docs/firmware.md#source-and-build-context)
