# Mechanical and electrical design

The team needed the rover to cross uneven indoor and outdoor terrain, sense obstacles, and fit in a 45 × 59 × 28 cm storage box. The purchasing allowance was £120. Other design requirements included bearings on load-bearing axles, soldered permanent connections, a removable battery, a fuse, a hardware emergency stop, and the supplied low-voltage protection circuit. The dimensions describe the storage envelope.

## How the wheels followed the ground

Each side had a rocker linked to a pivoting bogie carrying two wheels. As one wheel rose, the arms could rotate relative to each other. A differential bar above the chassis linked the two rockers, allowing the body to follow the average inclination of the two sides. Keeping the bar outside the chassis saved space for the battery and electronics. Its central pivot needed a fixed support, so the team kept the rear portion of the lid fixed and hinged the access panel.

The suspension arms were cut from 1.6 mm aluminium. During the indoor trial, the bogies flexed under the weight of the motors and chassis. The team added thicker printed PLA supports, channels for motor wires, and shrouds to support the protruding motors. A 5 mm offset on the differential connector gave the linkage more clearance at the chassis wall.

## Drive and traction

Six FIT0185 brushed gearmotors drove the wheels. The quoted 83 rpm was the motor’s no-load specification. The team reduced the proposed wheel diameter from 150 to 100 mm to shorten the TPU print and increase force at the tread for a given shaft torque. Each finished wheel was 50 mm wide, with a printed flexible tyre over a rigid rim. The two motor-driver channels let the rover command the left and right sides separately.

The grippy tread and flexible tyres still had limits on hard ground. Flange holes in the rims did not line up reliably, leaving fewer bolts to carry the load. Wheel retention remained a problem through the final trial. [Trial results](field-trials.md)

## Chassis, sensors, and power

A 4 mm laser-cut Perspex body held the battery and control electronics. One central face carried the forward optical range sensor. Two side faces, each angled roughly 45°, carried the ultrasonic sensors. After the indoor trial, the team reduced the body height by 15 mm and length by 20 mm to improve clearance. A hinged front panel later gave access to the battery but had play in its catch.

Matthew Nicholls designed a custom PCB after a short and an overheated jumper exposed weaknesses in the early wiring. Copper pours carried the higher-current connections between boards. The ESP32 sent speed and direction commands to a Cytron MDD20A dual-channel driver. A mismatch in ESP32 header spacing required additional wiring, and Robin Burgess made a printed holder to keep the connections aligned. During integration the team also found ultrasonic modules with different supply requirements. Pin assignments and module variants mattered to the firmware as much as mechanical fit.

*Source material from Rover Team F Report, §§1 and 4–7, with the driver model and sensor integration recorded in Unt Hpone Aung’s Rover Logbook.*
