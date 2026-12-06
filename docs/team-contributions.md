# Team contributions

Five students built the rover for the University of Southampton’s ELEC2300 Rover Design Exercise. The team chose the concept together, integrated the subsystems, and tested the rover indoors and outdoors.

| Contributor | Role |
| --- | --- |
| Unt Hpone Aung | Wrote the ESP32 firmware, ran the sensor experiments, and designed the first sensor mounts in Fusion 360. Managed the parts list, orders, budget tracking, and initial Gantt chart. Helped assemble the mounts, chassis, and differential bar. |
| Matthew Nicholls | Designed and built the custom PCB and fitted the electronics into the chassis. Worked with Unt on pin assignments for the sensors and drive electronics. |
| Varun Ajith, Robin Burgess, and Raina Mahtab | Designed and built the body and suspension and worked on stability. Robin printed Unt’s first sensor mounts and designed the ESP32 connection holder. Raina refined the mount geometry. |

## Unt’s engineering work

- **Ordering.** I matched shaft sizes and couplings across the six motors and tracked purchases against the £120 allowance. We reused parts where practical.
- **Sensor testing.** A faulty optical sensor responded on I²C but gave no usable range. I replaced it, measured both sensor types, and tested a weighted distance estimate before fitting the three sensors to the rover. [Bench results](sensing-experiment.md)
- **Integration.** I split the controller into sensing, motor control, driving states, health checks, settings, and the main loop. Serial output and compile-time switches helped me isolate faults. Matthew and I checked the pin assignments. Outdoor tests led me to revise the handling of missing readings. [Firmware](firmware.md)
- **Mounts.** I designed the first mounts for the three-panel nose. Robin printed them, and Raina refined their shape to suit the body and its opening panel.

Sources include Unt Hpone Aung’s *Individual Contribution Report* and *Rover Logbook* (19 February and 1–5 May), and the *Rover Team F Report*, sections 2 and 7.
