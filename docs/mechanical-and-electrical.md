# Mechanical and electrical design

Team F designed a six-wheel rover for uneven ground. It had to fit a 45 × 59 × 28 cm storage box and stay within a £120 purchasing allowance. [Build photos](photos/README.md)

## Suspension and wheels

Each side has a rocker linked to a two-wheel bogie. The arms pivot as the wheels rise and fall. A differential bar joins the rockers above the chassis so the body follows the average tilt of the two sides. Its central pivot uses a fixed rear lid, leaving a hinged front panel for battery access.

The team cut the suspension arms from 1.6 mm aluminium. After the bogies flexed indoors, the team added printed PLA supports, motor shrouds, and channels for motor wiring. A 5 mm offset gave the differential connector clearance at the chassis wall.

Six FIT0185 brushed gearmotors drive the wheels. Their rated no-load speed is 83 rpm. Reducing the proposed wheel diameter from 150 to 100 mm saved TPU print time and increased tread force for the same shaft torque. The finished wheels are 50 mm wide, with flexible tyres over rigid rims. Misaligned flange holes left fewer bolts carrying the load. [Wheel failures in testing](field-trials.md)

## Chassis and sensor placement

A 4 mm laser-cut Perspex body holds the battery and electronics. The optical sensor faces forward. Two ultrasonic sensors sit on nose panels angled about 45°. After the indoor trial, the team shortened the chassis by 20 mm and reduced its height by 15 mm for clearance. The front access panel made the battery removable, although its catch had play.

## Electronics

- **Drive.** The ESP32 sends speed and direction commands to a Cytron MDD20A. Its two channels control the left and right wheels separately.
- **Carrier PCB.** After exposed wiring shorted and a jumper overheated, Matthew Nicholls designed a board with copper pours for the higher-current paths. An ESP32 header-spacing mismatch required extra wiring. Robin Burgess printed a holder to keep those connections aligned.
- **Power and assembly.** The brief required a fuse, hardware emergency stop, low-voltage protection circuit, removable battery, soldered permanent connections, and bearings on load-bearing axles. During integration the team also had to match replacement ultrasonic modules to the available supply.

Sources include the *Rover Team F Report*, sections 1 and 4–7, and Unt Hpone Aung’s *Rover Logbook*.
