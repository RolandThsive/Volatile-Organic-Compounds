# Printables and Turnables

Everything you make for the VOC Meter, nothing left out: 24 printed pieces, three jigs and 150 pieces of metal. And how it all goes together.

[Back to the main README](../../README.md) · [Parts and hardware list](../../README.md#bill-of-materials-bom) · [Labelled pictures](../../Pictures/Labelled%20Pictures/README.md) · [Cross-sections](../../Pictures/Cross%20Sections/README.md) · [Electronics](../../Electronics/README.md) · [Firmware](../../Firmware/README.md)

**On this page:** [What to print](#what-to-print) · [What to turn](#what-to-turn) · [What you don't make](#what-you-dont-make) · [Putting it together](#putting-it-together)

| The two long guides | |
| :--- | :--- |
| [**The 3MF files, one by one**](Bambu%203MF%20files/README.md) | Every plate, every setting, every pause with a picture, how the supports come off and what has to fit where |
| [**Turnables**](Turnables/README.md) | A drawing of every shaft and rod, and pictures of every step on the lathe, in the vice and under the bench drill |

---

## What to print

Everything was printed in PETG on a Bambu Lab A1 mini, with a 0.4 mm nozzle and 0.2 mm layers. PETG or nothing. It's 500 g, plus 17 g for the supports of the top housing.

- **Bambu Studio:** open [VOC_All_Plates.3mf](Bambu%203MF%20files/VOC_All_Plates.3mf) with all 13 plates in one project, or the [single files](Bambu%203MF%20files/README.md). They already have the settings, supports and pauses.
- **Any other slicer:** use the [STL files](STL%20Files). They already lie the right way on the bed, so don't turn them. The [pause heights](Bambu%203MF%20files/README.md#pauses) depend on it.

### Housing

| Part | Qty | What it is | PETG | How to print it | Files |
| :--- | :---: | :--- | :---: | :--- | :---: |
| TopHousing | 1 | The face, it carries the whole mechanism | 208 g | [TopHousing](Bambu%203MF%20files/README.md#11-top-housing) | [3MF](Bambu%203MF%20files/TopHousing.3mf) · [STL](STL%20Files/Housing%20Parts/TopHousing.stl) + [STL](STL%20Files/Housing%20Parts/TopHousing_Black.stl) + [STL](STL%20Files/Housing%20Parts/TopHousing_Supports.stl) · [STEP](../Step%20Files/Parts/Housing%20Parts/TopHousing.step) |
| BackHousing | 1 | Back, with the mesh and the signature | 121 g | [BottomHousing](Bambu%203MF%20files/README.md#10-back-housing) | [3MF](Bambu%203MF%20files/BottomHousing.3mf) · [STL](STL%20Files/Housing%20Parts/BackHousing.stl) + [STL](STL%20Files/Housing%20Parts/BackHousing_Black.stl) · [STEP](../Step%20Files/Parts/Housing%20Parts/BackHousing.step) |
| OuterRing | 1 | Frame with 120 grooves | 43 g | [OuterRing](Bambu%203MF%20files/README.md#12-outer-ring) | [3MF](Bambu%203MF%20files/OuterRing.3mf) · [STL](STL%20Files/Housing%20Parts/OuterRing.stl) · [STEP](../Step%20Files/Parts/Housing%20Parts/OuterRing.step) |
| BackBearing_Holder | 1 | Back ends of all gears | 28 g | [BackBearing_Holder](Bambu%203MF%20files/README.md#9-back-bearing-holder) | [3MF](Bambu%203MF%20files/BackBearing_Holder.3mf) · [STL](STL%20Files/Housing%20Parts/BackBearing_Holder.stl) · [STEP](../Step%20Files/Parts/Housing%20Parts/BackBearing_Holder.step) |
| PogoPin_2P_Holder | 2 | Motor connectors | 3.4 g each | [PogoPin_2P_Holder_2pieces](Bambu%203MF%20files/README.md#8-connector-holders) | [3MF](Bambu%203MF%20files/PogoPin_2P_Holder_2pieces.3mf) · [STL](STL%20Files/Housing%20Parts/PogoPin_2P_Holder.stl) · [STEP](../Step%20Files/Parts/Housing%20Parts/PogoPin_2P_Holder.step) |
| MotorUnit1Holder | 1 | Lid of the triangle's motor | 0.8 g | [MotorHolders](Bambu%203MF%20files/README.md#7-motor-holders) | [3MF](Bambu%203MF%20files/MotorHolders.3mf) · [STL](STL%20Files/Housing%20Parts/MotorUnit1Holder.stl) · [STEP](../Step%20Files/Parts/Housing%20Parts/MotorUnit1Holder.step) |
| MotorUnit2Holder | 1 | Lid of the needle's motor | 0.8 g | [MotorHolders](Bambu%203MF%20files/README.md#7-motor-holders) | [3MF](Bambu%203MF%20files/MotorHolders.3mf) · [STL](STL%20Files/Housing%20Parts/MotorUnit2Holder.stl) · [STEP](../Step%20Files/Parts/Housing%20Parts/MotorUnit2Holder.step) |
| 3dPrintHelper_M2Nut | 4 | Shells around the buried M2 nuts | under 1 g | [3dPrintHelper_M2Nut](Bambu%203MF%20files/README.md#1-nut-shells) | [3MF](Bambu%203MF%20files/3dPrintHelper_M2Nut.3mf) · [STL](STL%20Files/Housing%20Parts/3dPrintHelper_M2Nut.stl) · [STEP](../Step%20Files/Parts/Housing%20Parts/3dPrintHelper_M2Nut.step) |

### Mechanism

| Part | Qty | What it is | PETG | How to print it | Files |
| :--- | :---: | :--- | :---: | :--- | :---: |
| Output_disc, with the 105 teeth gear | 1 | Carries the ten pins and the triangle | 39 g | [OutputDisc](Bambu%203MF%20files/README.md#4-output-disc) | [3MF](Bambu%203MF%20files/OutputDisc.3mf) · [STL](STL%20Files/Cycloidal%20Parts/Output_disc.stl) · [STEP](../Step%20Files/Parts/Cycloidal%20Parts/Output_disc.step) + [STEP](../Step%20Files/Parts/Cycloidal%20Parts/Spur%20gear%20%28105%20teeth%29.step) |
| Cycloid | 1 | The wobbling disc | 21 g | [Cycloid](Bambu%203MF%20files/README.md#3-cycloid) | [3MF](Bambu%203MF%20files/Cycloid.3mf) · [STL](STL%20Files/Cycloidal%20Parts/Cycloid.stl) · [STEP](../Step%20Files/Parts/Cycloidal%20Parts/Cycloid.step) |
| ECC_Shaft | 1 | The eccentric in the middle | 9.8 g | [ECC_Shaft](Bambu%203MF%20files/README.md#2-eccentric-shaft) | [3MF](Bambu%203MF%20files/ECC_Shaft.3mf) · [STL](STL%20Files/Cycloidal%20Parts/ECC_Shaft.stl) · [STEP](../Step%20Files/Parts/Cycloidal%20Parts/ECC_Shaft.step) |
| Tick_1 | 1 | The triangle | under 1 g | [Tick_1](Bambu%203MF%20files/README.md#13-triangle) | [3MF](Bambu%203MF%20files/Tick_1.3mf) · [STL](STL%20Files/Cycloidal%20Parts/Tick_1.stl) · [STEP](../Step%20Files/Parts/Cycloidal%20Parts/Tick_1.step) |
| MG1_Spur gear (14 teeth) | 1 | On the triangle's motor | 1.3 g | [Motor1_GearStack](Bambu%203MF%20files/README.md#5-gears-of-motor-1) | [3MF](Bambu%203MF%20files/Motor1_GearStack.3mf) · [STL](STL%20Files/Motor1_GearStack%20Parts/MG1_Spur%20gear%20%2814%20teeth%29.stl) · [STEP](../Step%20Files/Parts/Motor1_GearStack%20Parts/MG1_Spur%20gear%20%2814%20teeth%29.step) |
| MG1_Spur gear (16 teeth) | 1 | The triangle's gear shaft, front half | 1.6 g | [Motor1_GearStack](Bambu%203MF%20files/README.md#5-gears-of-motor-1) | [3MF](Bambu%203MF%20files/Motor1_GearStack.3mf) · [STL](STL%20Files/Motor1_GearStack%20Parts/MG1_Spur%20gear%20%2816%20teeth%29.stl) · [STEP](../Step%20Files/Parts/Motor1_GearStack%20Parts/MG1_Spur%20gear%20%2816%20teeth%29.step) |
| MG1_Spur gear (33 and 11 teeth) | 1 | Its back half | 1.9 g | [Motor1_GearStack](Bambu%203MF%20files/README.md#5-gears-of-motor-1) | [3MF](Bambu%203MF%20files/Motor1_GearStack.3mf) · [STL](STL%20Files/Motor1_GearStack%20Parts/MG1_Spur%20gear%20%2833%20and%2011%20teeth%29.stl) · [STEP](../Step%20Files/Parts/Motor1_GearStack%20Parts/MG1_Spur%20gear%20%2833%20teeth%29.step) + [STEP](../Step%20Files/Parts/Motor1_GearStack%20Parts/MG1_Spur%20gear%20%2811%20teeth%29.step) |
| MG1_Spur gear (35 teeth) | 1 | Encoder gear of the triangle | 3.9 g | [Motor1_GearStack](Bambu%203MF%20files/README.md#5-gears-of-motor-1) | [3MF](Bambu%203MF%20files/Motor1_GearStack.3mf) · [STL](STL%20Files/Motor1_GearStack%20Parts/MG1_Spur%20gear%20%2835%20teeth%29.stl) · [STEP](../Step%20Files/Parts/Motor1_GearStack%20Parts/MG1_Spur%20gear%20%2835%20teeth%29.step) |
| MG2_Spur gear (14 teeth) | 1 | On the needle's motor | 1.3 g | [Motor2_GearStack](Bambu%203MF%20files/README.md#6-gears-of-motor-2) | [3MF](Bambu%203MF%20files/Motor2_GearStack.3mf) · [STL](STL%20Files/Motor2_GearStack%20Parts/MG2_Spur%20gear%20%2814%20teeth%29.stl) · [STEP](../Step%20Files/Parts/Motor2_GearStack%20Parts/MG2_Spur%20gear%20%2814%20teeth%29.step) |
| MG2_Spur gear (25 and 16 teeth) | 1 | The needle's gear shaft | 4.6 g | [Motor2_GearStack](Bambu%203MF%20files/README.md#6-gears-of-motor-2) | [3MF](Bambu%203MF%20files/Motor2_GearStack.3mf) · [STL](STL%20Files/Motor2_GearStack%20Parts/MG2_Spur%20gear%20%2825%20and%2016%20teeth%29.stl) · [STEP](../Step%20Files/Parts/Motor2_GearStack%20Parts/MG2_Spur%20gear%20%2825%20teeth%2C%20gear%20shaft%29.step) + [STEP](../Step%20Files/Parts/Motor2_GearStack%20Parts/MG2_Spur%20gear%20%2816%20teeth%29.step) |
| MG2_Spur gear (44 teeth) | 1 | Passes the motion on to the needle | 4.1 g | [Motor2_GearStack](Bambu%203MF%20files/README.md#6-gears-of-motor-2) | [3MF](Bambu%203MF%20files/Motor2_GearStack.3mf) · [STL](STL%20Files/Motor2_GearStack%20Parts/MG2_Spur%20gear%20%2844%20teeth%29.stl) · [STEP](../Step%20Files/Parts/Motor2_GearStack%20Parts/MG2_Spur%20gear%20%2844%20teeth%29.step) |
| MG2_ALTSpur gear (25 teeth) | 1 | Needle gear with a set screw | 1.5 g | [Motor2_GearStack](Bambu%203MF%20files/README.md#6-gears-of-motor-2) | [3MF](Bambu%203MF%20files/Motor2_GearStack.3mf) · [STL](STL%20Files/Motor2_GearStack%20Parts/MG2_ALTSpur%20gear%20%2825%20teeth%29.stl) · [STEP](../Step%20Files/Parts/Motor2_GearStack%20Parts/MG2_ALTSpur%20gear%20%2825%20teeth%29.step) |
| MG2_Spur gear (25 teeth) | or | Needle gear without one | 1.7 g | [Without a 3MF](Bambu%203MF%20files/README.md#parts-without-a-3mf-file) | [STL](STL%20Files/Motor2_GearStack%20Parts/MG2_Spur%20gear%20%2825%20teeth%29.stl) · [STEP](../Step%20Files/Parts/Motor2_GearStack%20Parts/MG2_Spur%20gear%20%2825%20teeth%29.step) |

One of the two needle gears is enough. The ALT version belongs on a needle shaft with a [25.7 mm long thin part](Turnables/README.md#the-shaft-of-the-needle), the plain one fits the 22.8 mm of the STEP file.

### Jigs

| Part | Qty | What it is | PETG | How to print it | Files |
| :--- | :---: | :--- | :---: | :--- | :---: |
| Shaft_Shaper_5mm | 1 | Length and flat of the roller shafts | 2.0 g | [Jigs](Bambu%203MF%20files/README.md#jigs) | [3MF](Bambu%203MF%20files/Jigs.3mf) · [STL](STL%20Files/Jigs/Shaft_Shaper_5mm.stl) |
| Rod_Finalizer_2d5mm_Part1 | 1 | Holds a brass rod while the drill turns it | 6.0 g | [Jigs](Bambu%203MF%20files/README.md#jigs) | [3MF](Bambu%203MF%20files/Jigs.3mf) · [STL](STL%20Files/Jigs/Rod_Finalizer_2d5mm_Part1.stl) |
| Rod_Finalizer_2d5mm_Part2 | 1 | Its other half, comes out of the same print | 2.3 g | [Jigs](Bambu%203MF%20files/README.md#jigs) | [3MF](Bambu%203MF%20files/Jigs.3mf) · [STL](STL%20Files/Jigs/Rod_Finalizer_2d5mm_Part2.stl) |

All three are on one plate: [Jigs.3mf](Bambu%203MF%20files/Jigs.3mf).

### Colours

- **Top housing:** white, with two black layers right behind the numbers and lines. The white layers in front of them leave the numbers open, so the black shows through.
- **Back housing:** white. The mesh and the signature are black and lie in the first three layers.
- **Cycloid and triangle:** black PETG, painted with a gold Posca marker for the brass look. A gold or brass filament is less work.
- **Everything else:** white or black, as you like.

### Pauses

Seven of the thirteen prints stop on the way, so you can colour the supports with a marker or bury nuts and standoffs in the plastic. That's why all bearing seats come out perfectly flat. [All pauses with pictures](Bambu%203MF%20files/README.md#pauses), or [all of them cut open in one picture](Print_Pauses.png).

---

## What to turn

28 shafts, 120 brass rods, the needle and its shaft. A small lathe helps. The shaft of the needle is the only part that can't be made without one.

| Part | Qty | Size | What it is, and how to make it | Files |
| :--- | :---: | :---: | :--- | :---: |
| 4x5_Shaft | 2 | 4 × 5 mm | [Tips of the motor gears](Turnables/README.md#straight-shafts) | [Drawing](Turnables/Drawings/4x5_Shaft.png) · [STEP](../Step%20Files/Hardware/Fasteners/Shafts/4x5_Shaft.step) |
| 4x10_Shaft | 1 | 4 × 10 mm | [Back end of the needle's gear shaft](Turnables/README.md#straight-shafts) | [Drawing](Turnables/Drawings/4x10_Shaft.png) · [STEP](../Step%20Files/Hardware/Fasteners/Shafts/4x10_Shaft.step) |
| 4x15_Shaft | 2 | 4 × 15 mm | [Front ends of both gear shafts](Turnables/README.md#straight-shafts) | [Drawing](Turnables/Drawings/4x15_Shaft.png) · [STEP](../Step%20Files/Hardware/Fasteners/Shafts/4x15_Shaft.step) |
| 4x20_Shaft | 10 | 4 × 20 mm, M2 | [Output pins](Turnables/README.md#ten-output-pins) | [Drawing](Turnables/Drawings/4x20_Shaft.png) · [STEP](../Step%20Files/Hardware/Fasteners/Shafts/4x20_Shaft.step) |
| 5x10d9_Shaft | 1 | 5 × 10.9 mm | [Back end of the triangle's gear shaft](Turnables/README.md#straight-shafts) | [Drawing](Turnables/Drawings/5x10d9_Shaft.png) · [STEP](../Step%20Files/Hardware/Fasteners/Shafts/5x10d9_Shaft.step) |
| 5x20_shaft | 12 | 5 × 17.2 mm, M3, one flat | [Rollers](Turnables/README.md#twelve-shafts-for-the-rollers) | [Drawing](Turnables/Drawings/5x20_shaft.png) · [STEP](../Step%20Files/Hardware/Fasteners/Shafts/5x20_shaft.step) |
| m2d5x36 | 120 | 2.5 × 36 mm | [Brass rods of the outer ring](Turnables/README.md#120-brass-rods-for-the-ring) | [Drawing](Turnables/Drawings/m2d5x36.png) · [STEP](../Step%20Files/Parts/Housing%20Parts/m2d5x36.step) |
| Tick2_rod | 1 | 11.4 and 6 mm, 32.7 mm long | [Shaft of the needle](Turnables/README.md#the-shaft-of-the-needle) | [Drawing](Turnables/Drawings/Tick2_rod.png) · [STEP](../Step%20Files/Parts/Cycloidal%20Parts/Tick2_rod.step) |
| Tick_2 | 1 | 3 × 90 mm | [The needle](Turnables/README.md#the-needle) | [Drawing](Turnables/Drawings/Tick_2.png) · [STEP](../Step%20Files/Parts/Cycloidal%20Parts/Tick_2.step) |

All nine drawings in one file, ready to print: [All_Shaft_Drawings.pdf](Turnables/Drawings/All_Shaft_Drawings.pdf)

| Every shaft in its own colour | Made on a lathe, or with a vice and a bench drill |
| :---: | :---: |
| <a href="Turnables/README.md#where-they-go"><img src="Turnables/Pictures/Where_They_Go_Front.png" width="420" alt="See-through mechanism with every shaft in its own colour"/></a> | <a href="Turnables/README.md#the-lathe"><img src="Turnables/Pictures/Needle_Shaft_2_Thin_Part.png" width="420" alt="The shaft of the needle in the chuck of a lathe"/></a> |

---

## What you don't make

Bearings, screws, nuts, standoffs, washers, magnets, motors, connectors, the glass and the glue: they are all in the [hardware list](../../README.md#hardware). The board comes from a board factory, see [Electronics](../../Electronics/README.md).

---

## Putting it together

Besides the parts from the [hardware list](../../README.md#hardware) you need a vice, small screwdrivers and Allen keys, a soldering iron, B7000 glue and very thin double-sided tape. **Front** always means the side with the numbers.

### 1. Rollers and the big bearing

1. Slide a 5 × 10 × 0.3 washer onto each roller shaft and push the twelve rollers into the top housing from the front, with their flats towards the middle.
2. Press the **SKF 61814** in from the back. It has to slide past the twelve flats.
3. Screw an **M3 × 2** with the 7 mm head into each shaft from the back. The heads reach over the edge of the bearing and hold it in.

| From the back | Cut through a roller |
| :---: | :---: |
| <a href="../../Pictures/Real%20Pictures/Building%20It/Bearing_61814_in_the_Top_Housing.jpg"><img src="../../Pictures/Thumbnails/Bearing_61814_in_the_Top_Housing.jpg" width="290" alt="The top housing from the back with the big bearing and the twelve screws around it"/></a> | <a href="../../Pictures/Cross%20Sections/Roller.png"><img src="../../Pictures/Cross%20Sections/Roller.png" width="440" alt="Cut through one of the twelve rollers"/></a> |

### 2. Output disc

1. Press the **SKF 6005** into the output disc from the side with the teeth, until it's flush.
2. Push ten **4 × 20** shafts through the disc and screw an **M2 × 6** with a big head into each one, from the side with the teeth.
3. Now stack on every pin, from the disc to the front: 1 washer, **MR74**, 2 washers, **MR74**, 2 washers, **MR74**. All washers are 4 × 6 × 0.2.
4. Press the disc into the 61814 from the back.

| From the back | Cut through a pin |
| :---: | :---: |
| <a href="../../Pictures/Real%20Pictures/Building%20It/Output_Disc_with_Bearing_6005.jpg"><img src="../../Pictures/Thumbnails/Output_Disc_with_Bearing_6005.jpg" width="290" alt="The output disc with its big gear and the bearing 6005 in the top housing"/></a> | <a href="../../Pictures/Cross%20Sections/Output_Pin.png"><img src="../../Pictures/Cross%20Sections/Output_Pin.png" width="400" alt="Cut through one of the ten output pins"/></a> |

### 3. Cycloid

1. Press an **SKF 626** into each end of the eccentric shaft, the **SKF 61806** onto its thick end, and the cycloid onto the 61806.
2. Put all of it in from the front. The shaft goes into the 6005, the ten pins go into the ten holes, and the cycloid sits between the twelve rollers.
3. Turn the big gear by hand. The cycloid wobbles around and the eccentric spins 11 times faster, the other way round. If something is stiff, find out why now.
4. Screw the triangle onto two neighbouring pins with two **M2 × 3** countersunk screws and a 4 × 6 × 0.3 washer under each.

| Cycloid with its bearings | Finished | Cut through the centre |
| :---: | :---: | :---: |
| <a href="../../Pictures/Real%20Pictures/Building%20It/Cycloid_with_Bearings.png"><img src="../../Pictures/Thumbnails/Cycloid_with_Bearings.jpg" width="230" alt="The cycloid with the bearings 61806 and 626"/></a> | <a href="../../Pictures/Real%20Pictures/Meter/Face_with_Tools.jpg"><img src="../../Pictures/Thumbnails/Face_with_Tools.jpg" width="230" alt="The face with rollers, cycloid and pins"/></a> | <a href="../../Pictures/Cross%20Sections/Center_Bearings.png"><img src="../../Pictures/Cross%20Sections/Center_Bearings.png" width="390" alt="Cut through the centre with all bearings named"/></a> |

### 4. Motors

1. Solder two wires to each motor. Which one goes where doesn't matter, the program finds out by itself.
2. Pull them through the covered tunnel in the top housing to the slot of the motor connector. Solder them to the **male** half and screw it down with two **M1.6 × 6**.
3. Push an **MR84** into the end of each helical gear (14 teeth) and a **4 × 5** shaft into the bearing. Then push the gear onto the motor shaft.
4. Lay the motors into their pockets. The end of the 4 × 5 shaft rests in an open slot, and an **M2 × 6** with a big head next to it holds it down.
5. Close each motor with its holder and four **M1.6 × 6**. Seen from the back, `MU1` is on the right and `MU2` on the left.

| Cut along a motor | Cut through a connector |
| :---: | :---: |
| <a href="../../Pictures/Cross%20Sections/Motor.png"><img src="../../Pictures/Cross%20Sections/Motor.png" width="400" alt="Cut along a motor and its helical gear"/></a> | <a href="../../Pictures/Cross%20Sections/Motor_Connector.png"><img src="../../Pictures/Cross%20Sections/Motor_Connector.png" width="380" alt="Cut through the two halves of a motor connector"/></a> |

### 5. Gears

1. Press the five bearings into the back bearing holder, from the back: three **61801**, one **61803** and one **625**. Each one only fits into its own hole.
2. **Motor 1's gear shaft:** open the four small holes in the 33 teeth gear, they are covered by a 0.6 mm skin. Join it to the 16 teeth gear with four pins and a little glue. Press a **4 × 15** shaft into the front and the **5 × 10.9** shaft into the back.
3. **Motor 2's gear shaft:** press a **4 × 15** shaft into the front and the **4 × 10** shaft into the back.
4. Glue a **4 × 2** magnet into the back of the 35 teeth gear and one into the needle gear, with a little B7000. They have to be the **diametric** kind.
5. Push the needle's shaft through the two **626** from the front. Put the needle gear onto its end from the back and fix it on the flat with an **M3** set screw, 4 mm long at most.
6. Push the other gears into their bearings on the holder. The [gear map](../../Pictures/Labelled%20Pictures/README.md#the-gears) shows which one goes where.
7. Press the two **NMB 694** into the face from the front and the **MR106ZZ** into the back of the top housing. Slide a 4 × 6 × 0.2 washer onto the front end of both gear shafts.
8. Screw the three **M3 × 6** standoffs into the embedded nuts, with a 3 × 7 × 0.5 washer under each and one on top.
9. Lower the holder with its gears onto the standoffs. Turn the gears a little on the way, so the helical teeth slide into each other and the needle gear slides into its bearing. Fix it with three **M3 × 6** countersunk screws.
10. Push the copper needle through the hole in the head of its shaft, with 65 mm on the side that points. If it's loose, a tiny drop of B7000 holds it.

| Gears on their holder | In the meter | Cut through a standoff |
| :---: | :---: | :---: |
| <a href="../../Pictures/Real%20Pictures/Building%20It/Gears_on_the_Back_Bearing_Holder.png"><img src="../../Pictures/Thumbnails/Gears_on_the_Back_Bearing_Holder.jpg" width="260" alt="The back bearing holder in a hand, with all gears in their bearings"/></a> | <a href="../../Pictures/Real%20Pictures/Meter/Back.jpg"><img src="../../Pictures/Thumbnails/Back.jpg" width="260" alt="The back of the mechanism with the back bearing holder on it"/></a> | <a href="../../Pictures/Cross%20Sections/Back_Bearing_Holder_Screw.png"><img src="../../Pictures/Cross%20Sections/Back_Bearing_Holder_Screw.png" width="370" alt="Cut through one of the three screws of the back bearing holder"/></a> |

### 6. Back housing

1. Glue in the nine **15 × 5** magnets with a little B7000. Check their polarity on your AQI Board first, all of them have to pull.
2. Screw the **female** halves of the motor connectors into their holders with two **M1.2 × 2** each, and the holders into the housing with two **M2 × 12** each.
3. Screw in the 5-pin connector with two **M3 × 2**, the ones with the 5 mm head.
4. **Flash the main board now** and test it. In the housing there's no room for a USB plug. See [Firmware](../../Firmware/README.md#first-start).
5. Solder the wires: motor connectors to `U1` and `U12`, 5-pin connector to `U10`. See [Electronics](../../Electronics/README.md#connections).
6. Hold the board with a few bits of very thin double-sided tape. Keep tape and glue away from the two sensors.
7. Let the glue dry completely before you close the housing. A VOC meter smells its own glue.

| Back housing |
| :---: |
| <a href="../../Pictures/Real%20Pictures/PCB/PCB_in_the_Bottom_Housing.jpg"><img src="../../Pictures/Thumbnails/PCB_in_the_Bottom_Housing.jpg" width="330" alt="The back housing with the bare board, the magnets and the three connectors"/></a> |

### 7. Close it

1. Put the two halves together. The motor connectors find each other.
2. Fix them with ten **M3 × 25** from the back.
3. Slide a brass rod into each groove of the outer ring. The opening of a groove is narrower than the rod, so they go in from the end and can't fall out of the side.
4. Glue the glass onto the face with a little B7000, let it dry, and slide the ring over both housings from the front.

| The first brass rods | Cut through a housing screw |
| :---: | :---: |
| <a href="../../Pictures/Real%20Pictures/Shafts%20and%20Rods/Brass_Rods_in_the_Outer_Ring.jpg"><img src="../../Pictures/Thumbnails/Brass_Rods_in_the_Outer_Ring.jpg" width="290" alt="The white outer ring with the first brass rods in its grooves"/></a> | <a href="../../Pictures/Cross%20Sections/Housing_Screw.png"><img src="../../Pictures/Cross%20Sections/Housing_Screw.png" width="440" alt="Cut through one of the ten housing screws, the glass, the ring and a brass rod"/></a> |

### 8. Set it up

Connect it to a computer through the 5-pin connector, type `c` and answer four questions. That's all, and it's needed only once: [Firmware](../../Firmware/README.md#first-start).
