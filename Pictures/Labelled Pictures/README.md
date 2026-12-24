# Labelled pictures

What every part is called and what it does. The names are also the names of the [STEP](../../CAD/Step%20Files) and [STL](../../CAD/Printables%20and%20Turnables) files.

[Back to the main README](../../README.md) · [Cross-sections](../Cross%20Sections/README.md) · [Printables and Turnables](../../CAD/Printables%20and%20Turnables/README.md) · [Electronics](../../Electronics/README.md)

---

## Every part

<img src="Exploded_Parts.png" alt="Exploded view of the VOC Meter in two towers. On the left the housing: glass, outer ring, top housing, motor holders, back bearing holder, pogo pin holders, main board and back housing. On the right the mechanism: needle, triangle, rollers, cycloid, eccentric, output disc, gears and the big bearings." width="100%"/>

A few names that can be confusing:

- **`Tick_2`** is the copper needle itself. **`Tick2_rod`** is the shaft that carries it.
- **`BackHousing`** is the same part as `BottomHousing.3mf` and `SubAssembly_BottomHousing`.
- **`Output_disc`** and **`Spur gear (105 teeth)`** are two STEP files, but they are printed as one part.
- **`MG1`** gears belong to motor 1 and move the triangle, **`MG2`** gears belong to motor 2 and move the needle. Only the schematic of the board counts the motors the other way round.

---

## The gears

<img src="Gear_Map.png" alt="The gears seen from the back. Motor 1 on the right drives the 105 teeth gear and the 35 teeth encoder gear. Motor 2 on the left drives the needle gear in the middle through a 44 teeth idler." width="100%"/>

| | From the motor to the tick | Motor shaft turns for one round of the tick |
| :--- | :--- | :---: |
| **Triangle** | 14 : 16, then 33 : 105 | 3.64 |
| **Needle** | 14 : 16, then 25 : 44 : 25 | 1.14 |

At the same motor speed the needle is 3.18 times faster than the triangle.

Each tick has a small magnet that turns exactly once per round of the tick, and an encoder chip on the main board right in front of it. So the meter always knows where both ticks are, even after a power cut.

---

## The main board

The front and the back of the board, with every important part named, are on the [Electronics](../../Electronics/README.md) page.
