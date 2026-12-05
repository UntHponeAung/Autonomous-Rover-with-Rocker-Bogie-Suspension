# Field trials and remaining limits

The indoor course, open outdoor space, and final demonstration exposed different weaknesses. The entries below distinguish the observed fault from the change the team made.

| Stage | What happened | Response and outcome |
| --- | --- | --- |
| Indoor trial · drive and suspension | Wheels came off their shafts and the bogie arms flexed under load. Some flange holes did not line up. | The team added grub-screw divots, strengthened the suspension with printed supports, and supported the motor bodies. The wheel fastenings continued to limit reliability. |
| Indoor trial · electrics | Exposed leads shorted and a thin jumper overheated. | Matthew designed a carrier PCB with copper pours for the higher-current paths. The team secured the remaining external wiring and checked continuity during assembly. |
| First outdoor trial | The rover stopped in open space. It could move while someone stood within sensor range. Connections to the controller came loose, and one wheel turned in the opposite direction. | Unt revised the forward state to handle missing range data. The team retained the wiring, corrected the wheel direction temporarily in software, and later redid the wiring. |
| May integration | With the optical sensor disconnected and an ultrasonic sensor faulty, the rover drove straight. A replacement ultrasonic module had a different supply requirement. | Testing sensors individually exposed the faults. The team addressed the supply mismatch. This trial showed that an open course and a disconnected sensor could produce the same driving response. |
| Final trial | The team reported that the revised firmware ran smoothly until a damaged screw let a wheel detach. | The final run demonstrated the integrated prototype and left wheel retention as an unresolved fault. |

## Limits worth carrying into a second build

- **Grip and wheel retention.** The team reported that the rover could not climb hard-ground steps taller than the wheel radius. At the final wheel diameter that radius was 50 mm. The report gives no measured maximum step height. More accurately aligned rim holes and a better-retained shaft coupling would address the known load path.
- **Control on different surfaces.** Reverse and turn commands ran for fixed times. The motors had encoders, but the firmware did not use them. Feedback would let the controller compare commanded movement with actual wheel travel.
- **Sensor faults in open space.** Driving forward on missing readings solved the original outdoor stall. A failed sensor can produce the same symptom. A future revision could distinguish sensor health from a valid observation of clear space. [Current behaviour](firmware.md)
- **Serviceability and structure.** The front access panel had play, the acrylic showed cracking near the suspension mounts, and some fixings loosened under vibration. A board revision could also correct the ESP32 footprint and give high-current headers more soldering clearance.

*Sources include Rover Team F Report, §§9–11, and Unt Hpone Aung’s Rover Logbook and Individual Contribution Report, integration and outdoor testing.*
