# Cross-sections

The VOC Meter, cut open. Every drawing is a real cut through the CAD model of the finished meter, so each bearing, washer and screw is exactly where it sits in reality. The front is always at the top.

[Back to the main README](../../README.md) · [Labelled pictures](../Labelled%20Pictures/README.md) · [Printables and Turnables](../../CAD/Printables%20and%20Turnables/README.md)

Most names in the drawings are also the names of the [STEP](../../CAD/Step%20Files) and [STL](../../CAD/Printables%20and%20Turnables) files.

---

## The whole meter

<img src="Middle.png" alt="The whole meter cut through its middle, with the glass, the housing, the rollers, the cycloid, the eccentric, the needle shaft, the output pins, the 105 teeth gear, the back bearing holder and the main board" width="100%"/>

One cut through a roller, an output pin and a housing screw at the same time. The two halves of the housing meet in the middle, and the ring with its brass rods slides over both.

---

## The bearings in the centre

<img src="Center_Bearings.png" alt="The right half of the centre, with every bearing named" width="100%"/>

Bearings inside bearings. From the outside to the inside:

1. The housing holds the **SKF 61814**, and the output disc turns in it.
2. The output disc holds the **SKF 6005**, and the eccentric turns in it.
3. The eccentric holds two **SKF 626**, and the needle shaft turns in them.

The **SKF 61806** sits off-centre on the eccentric and carries the cycloid. That's why the cycloid wobbles its way around the rollers.

| Roller | Output pin |
| :---: | :---: |
| <img src="Roller.png" alt="Cut through one of the twelve rollers"/> | <img src="Output_Pin.png" alt="Cut through one of the ten output pins"/> |
| Twelve of them, all around the cycloid. The big screw head at the back reaches over the edge of the 61814 and holds it in | Ten of them. They go through the holes of the cycloid and drag it along when the output disc turns |

---

## The triangle's drive

<img src="Triangle_Drive.png" alt="Cut along the gears from motor 1 to the output disc" width="100%"/>

14 to 16 teeth on the helical gears, then 33 to 105. The triangle is screwed straight onto two pins of the output disc. The cycloid and the eccentric are not needed for this, they are driven backwards by the pins, just because it looks beautiful.

<img src="Triangle_Encoder.png" alt="Cut along the 11 teeth gear and the 35 teeth encoder gear, with the magnet over the encoder chip" width="100%"/>

The small gear on the same shaft has 11 teeth and turns a gear with 35. That is the same ratio as 33 to 105, so the magnet turns exactly once per round of the triangle, and the encoder on the board always knows where the triangle is.

---

## The needle's drive

<img src="Needle_Drive.png" alt="Cut along the gears from motor 2 to the needle shaft" width="100%"/>

14 to 16 teeth again, then 25, a 44 teeth idler, and 25 on the needle shaft. The magnet sits right on the end of that shaft. The part called `MG2_Spur gear (30 teeth)` has 25 teeth, despite its name.

---

## Motors and their connectors

| Motor and helical gear | Motor connector |
| :---: | :---: |
| <img src="Motor.png" alt="Cut along motor 1 and its helical gear"/> | <img src="Motor_Connector.png" alt="Cut through one of the two magnetic motor connectors"/> |
| The far end of the gear turns in a tiny MR84, so the helical teeth can't push it sideways | There are no wires between the two halves of the housing. These connectors meet when you close it |

---

## Screws

| Back bearing holder | Housing |
| :---: | :---: |
| <img src="Back_Bearing_Holder_Screw.png" alt="Cut through one of the three screws of the back bearing holder"/> | <img src="Housing_Screw.png" alt="Cut through one of the ten housing screws"/> |
| Three of these hold the plate with the gear bearings. Take them out and the whole gear train is open | Ten of these hold the housing together, from the back |
