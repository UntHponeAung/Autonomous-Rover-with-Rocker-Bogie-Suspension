# Autonomous rover with rocker-bogie suspension

A six-wheel rover that steers around obstacles and uses a passive suspension to keep its wheels in contact with uneven ground. Team F built it for the University of Southampton’s ELEC2300 Rover Design Exercise in 2025–26.

![Team F’s rover outdoors, with the six wheels and angled front panels visible](docs/photos/outdoor-overhead-view.jpg)

**My contribution.** I’m Unt Hpone Aung. I wrote the ESP32 firmware, tested and calibrated the distance sensors, designed the first sensor mounts, and managed procurement. I worked with Matthew Nicholls on PCB integration. Varun Ajith, Robin Burgess, and Raina Mahtab developed the body and suspension. [Team contributions](docs/team-contributions.md)

## How the rover avoids an obstacle

A chair leg can be close to one side of the rover while the centre sensor sees open space. The ESP32 checks the nearest valid reading from all three sensors before deciding whether to turn.

```mermaid
flowchart TD
    accTitle: How the rover avoids an obstacle
    accDescr: The rover checks three sensors, adjusts forward speed, and takes a detour for a confirmed obstacle. A blocked detour retries, with repeated aborts triggering an escape.
    sense["Read and filter three distance sensors"] --> close{"Obstacle confirmed<br/>on two checks?"}
    close -->|No| drive["Drive forward<br/>and adjust speed"]
    close -->|Yes| detour["Reverse, pivot,<br/>then drive around"]
    detour -->|Bypass complete| align["Pivot back towards<br/>the original heading"]
    detour -->|Still blocked| stuck{"Four aborts<br/>within 8 seconds?"}
    stuck -->|No| detour
    stuck -->|Yes| escape["Pivot and try<br/>a forward escape"]
    drive --> sense
    align --> sense
    escape --> sense
```

## Field result

In the first outdoor trial, the rover stopped whenever there was nothing in sensor range. I changed the forward logic to handle an empty course, and the team secured the wiring. The team reported that the firmware ran smoothly in the final trial until a damaged screw let a wheel detach. A disconnected sensor can still look like open space to the controller. [Field trials](docs/field-trials.md)

## Project files

- [Firmware guide](docs/firmware.md) and [C++ source](src)
- [Sensor experiment](docs/sensing-experiment.md) and [803 recorded readings](docs/sensor-readings.csv)
- [Mechanical and electrical design](docs/mechanical-and-electrical.md) and [six build photos](docs/photos/README.md)

The design and trials come from the joint *Rover Team F Report*. My *Rover Logbook* and *Individual Contribution Report* document the sensor measurements, firmware, and my role. [Source transcription notes](docs/firmware.md#source-and-build-context)
