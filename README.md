# Animatronic Butterfly

An early design study for a wearable butterfly with moving wings. The first milestone is a single-servo bench mechanism. Firmware and CAD are available; the linkage, current draw, weight and battery runtime have not been measured.

## Bench parts and wiring

| Part | Reference for the first bench test |
| --- | --- |
| Controller | Arduino Uno-compatible board, powered over USB |
| Actuator | One 5 V-compatible positional micro servo and its horn |
| Servo power | Separate regulated supply rated for the selected servo's stall current |
| Mechanical link | Parametric two-hole link, lightweight mock wing and pivots |

```mermaid
flowchart TD
  USB["USB"] --> MCU["Arduino Uno"]
  MCU -->|D9 signal| S["Positional servo"]
  PSU["Regulated servo supply"] -->|5 V| S
  PSU -->|Ground| G["Common ground"]
  MCU --- G
  S --- G
```

Keep the two positive supply rails separate in this bench configuration. Verify the actual servo pinout and voltage rating on its datasheet.

## Prototype sequence

1. Open `butterfly/butterfly.ino` in Arduino IDE with the Servo library. Center the horn with the linkage detached. The firmware sweeps 12° either side of center.
2. Open `link.scad` in OpenSCAD. Measure hole spacing and pin diameter, adjust the parameters, render, then export STL.
3. Fit one mock wing on the bench. Check free motion at both endpoints before adding a second wing. Record measured current and moving mass.
4. Select the portable power system after measuring the mechanism under load. A wearable battery assembly and clip are future milestones.

The CAD represents one linkage component. The complete wearable assembly is still in design.
