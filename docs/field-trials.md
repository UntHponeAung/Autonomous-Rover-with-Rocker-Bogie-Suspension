# Field trials

Team F tested the rover indoors, outdoors, and during a final demonstration. The outdoor course exposed a problem the indoor tests had missed.

| Trial | What the team saw | What changed |
| --- | --- | --- |
| Indoor drive test | Wheels slipped off their shafts, some flange holes missed their bolts, and the bogies flexed under load. | The team added divots for the grub screws, printed bogie supports, and supported the motor bodies. Wheels still came loose. |
| Indoor electrical test | Exposed leads shorted and a thin jumper overheated. | Matthew designed a carrier PCB with copper pours for the higher-current paths. The team secured external wiring and checked continuity. |
| First outdoor run | The rover stopped in open space and moved when someone stood within sensor range. Controller connections loosened and one wheel ran backwards. | Unt changed the forward logic. The team secured the connections, corrected the wheel direction in software, and later rewired it. |
| May integration | The rover drove straight with the optical sensor disconnected and one ultrasonic sensor faulty. | Testing each sensor exposed the faults. The team also corrected a supply mismatch on a replacement ultrasonic module. |
| Final demonstration | The team reported that the firmware ran smoothly until a damaged screw let a wheel detach. | Wheel retention remained unresolved. |

## Limits of the prototype

- **Traction.** The team reported that the rover could not climb hard-ground steps taller than its 50 mm wheel radius. The maximum climbable height was never measured. Better rim alignment and shaft retention were priorities for a second build.
- **Steering.** The controller timed each turn. The motors had encoders, but the firmware did not use them to measure wheel travel.
- **Sensing.** Missing readings can mean an empty course or a disconnected sensor. Both can make the controller drive forward. [Firmware behaviour](firmware.md)
- **Structure and wiring.** The front catch had play, acrylic cracked near the suspension mounts, and fixings loosened under vibration. The PCB needed a corrected ESP32 footprint and more soldering clearance at the high-current headers.

Sources include the *Rover Team F Report*, sections 9–11, and Unt Hpone Aung’s *Rover Logbook* and *Individual Contribution Report*.
