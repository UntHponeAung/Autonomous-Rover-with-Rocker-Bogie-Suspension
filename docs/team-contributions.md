# Team and individual contributions

The rover was a five-person build. The team agreed on decisions that crossed disciplines, then worked in parallel. The joint report assigns the mechanical body and suspension to Varun Ajith, Robin Burgess, and Raina Mahtab, the electronics to Matthew Nicholls, and procurement, firmware, and sensor integration to Unt Hpone Aung.

| Contributor | Work recorded in the reports |
| --- | --- |
| Unt Hpone Aung | Wrote the ESP32 firmware and ran the distance-sensor experiments. Designed the initial sensor mounts in Fusion 360, helped assemble the mounts, chassis and differential bar, and matched firmware pin assignments to Matthew’s PCB. Managed the component list, ordering, budget tracking, and initial Gantt chart. |
| Matthew Nicholls | Designed and constructed the custom PCB and electronics, including their physical fit inside the chassis. Worked with Unt on the interface between the controller, sensors, and drive electronics. |
| Varun Ajith, Robin Burgess, Raina Mahtab | Together developed and built the mechanical body and suspension and worked on stability. Robin printed Unt’s initial mounts and designed a holder for the ESP32 connections. Raina refined the initial sensor mount design. |
| Whole team | Chose the overall concept, assembled the subsystems, ran the rover indoors and outdoors, and used trial observations to revise the prototype. |

## My engineering work

I started with the parts list and schedule. With six motors to buy, matching shaft sizes and couplings mattered as much as checking individual prices. We reused parts where practical. The team’s £120 figure was the purchasing allowance.

I compared a VL53L0X optical sensor with an HC-SR04 ultrasonic sensor on the bench. A faulty optical unit appeared on the I²C bus even when it failed to return a usable range. Replacing it let me separate a communication check from a measurement check. I collected the data, built calibration tables, and tested a reliability-weighted estimate before integrating three sensors on the rover. [Experiment and measurements](sensing-experiment.md)

I split the software into sensor acquisition, motor control, driving behaviour, health monitoring, settings, and the main loop. During integration I used serial output and compile-time switches to isolate subsystems. Matching pin assignments with Matthew, checking which ultrasonic module worked with the available supply, and testing in an open outdoor space all exposed problems the bench setup had missed. [Firmware walkthrough](firmware.md)

I also learned Fusion 360 to make the first mounts. Robin printed the initial parts and Raina refined the geometry. That sequence mattered because the final mounts had to work with the team’s three-panel nose and leave room to open the body.

*Sources include Unt Hpone Aung’s Individual Contribution Report, Rover Logbook (sensor experiment and 1–5 May integration entries), and Rover Team F Report, §2 “Team Structure” and §7 “Electronics”.*
