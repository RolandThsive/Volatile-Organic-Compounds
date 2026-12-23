# Printing and Assembly

From the files in this folder to a finished VOC Meter: what to print, where to pause, how to make the shafts and rods, and how it all goes together.

[Back to the main README](../../README.md) · [Parts and hardware list](../../README.md#bill-of-materials-bom) · [Labelled pictures](../../Pictures/Labelled%20Pictures/README.md) · [Cross-sections](../../Pictures/Cross%20Sections/README.md) · [Electronics](../../Electronics/README.md) · [Firmware](../../Firmware/README.md)

**On this page:** [What to print](#what-to-print) · [Pauses](#pauses) · [Making the shafts and rods](#making-the-shafts-and-rods) · [Putting it together](#putting-it-together)

---

## What to print

Everything was printed in PETG on a Bambu Lab A1 mini, with a 0.4 mm nozzle and 0.2 mm layers. PETG or nothing.

- **Bambu Studio:** open the [3MF files](Bambu%203MF%20files). They already have the settings, supports and pauses.
- **Any other slicer:** use the STLs. They already lie the right way on the bed, so don't turn them. The pause heights depend on it.

### Housing

| Part | Qty | Size on the bed | Walls, infill | Supports | Weight | Files |
| :--- | :---: | :---: | :---: | :---: | :---: | :---: |
| TopHousing | 1 | 152 × 152 × 17 mm | 2, 100 % | In the model | 208 g | [STL](Housing%20Parts/TopHousing.stl) + [Black](Housing%20Parts/TopHousing_Black.stl) + [Supports](Housing%20Parts/TopHousing_Supports.stl) · [3MF](Bambu%203MF%20files/TopHousing.3mf) |
| BackHousing | 1 | 152 × 152 × 17 mm | 3, 100 % | From the bed only | 121 g | [STL](Housing%20Parts/BackHousing.stl) + [Black](Housing%20Parts/BackHousing_Black.stl) · [3MF](Bambu%203MF%20files/BottomHousing.3mf) |
| OuterRing | 1 | 158 × 158 × 36 mm | 2, 100 % | No | 43 g | [STL](Housing%20Parts/OuterRing.stl) · [3MF](Bambu%203MF%20files/OuterRing.3mf) |
| BackBearing_Holder | 1 | 108 × 120 × 5.6 mm | 3, 100 % | No | 28 g | [STL](Housing%20Parts/BackBearing_Holder.stl) · [3MF](Bambu%203MF%20files/BackBearing_Holder.3mf) |
| PogoPin_2P_Holder | 2 | 25 × 32 × 11 mm | 1, 100 % | Yes | 3.4 g each | [STL](Housing%20Parts/PogoPin_2P_Holder.stl) · [3MF](Bambu%203MF%20files/PogoPin_2P_Holder_2pieces.3mf) |
| MotorUnit1Holder | 1 | 25 × 25 × 1.8 mm | 2, 100 % | No | 0.8 g | [STL](Housing%20Parts/MotorUnit1Holder.stl) · [3MF](Bambu%203MF%20files/MotorHolders.3mf) |
| MotorUnit2Holder | 1 | 25 × 25 × 1.8 mm | 2, 100 % | No | 0.8 g | [STL](Housing%20Parts/MotorUnit2Holder.stl) · [3MF](Bambu%203MF%20files/MotorHolders.3mf) |
| 3dPrintHelper_M2Nut | 4 | 6.6 × 5.7 × 3 mm | 2, 15 % | No | under 1 g | [STL](Housing%20Parts/3dPrintHelper_M2Nut.stl) · [3MF](Bambu%203MF%20files/3dPrintHelper_M2Nut.3mf) |

### Mechanism

| Part | Qty | Size on the bed | Walls, infill | Supports | Weight | Files |
| :--- | :---: | :---: | :---: | :---: | :---: | :---: |
| Output_disc, with the 105T gear | 1 | 86 × 86 × 13 mm | 2, 100 % | No | 39 g | [STL](Cycloidal%20Parts/Output_disc.stl) · [3MF](Bambu%203MF%20files/OutputDisc.3mf) |
| Cycloid | 1 | 80 × 80 × 7 mm | 2, 100 % | No | 21 g | [STL](Cycloidal%20Parts/Cycloid.stl) · [3MF](Bambu%203MF%20files/Cycloid.3mf) |
| ECC_Shaft | 1 | 30 × 30 × 20 mm | 2, 100 % | Yes | 9.8 g | [STL](Cycloidal%20Parts/ECC_Shaft.stl) · [3MF](Bambu%203MF%20files/ECC_Shaft.3mf) |
| Tick_1, the triangle | 1 | 41 × 22 × 1 mm | 2, 15 % | No | under 1 g | [STL](Cycloidal%20Parts/Tick_1.stl) · [3MF](Bambu%203MF%20files/Tick_1.3mf) |
| MG1_Spur gear (14 teeth) | 1 | 13 × 13 × 14 mm | 2, 100 % | No | 1.3 g | [STL](Motor1_GearStack%20Parts/MG1_Spur%20gear%20%2814%20teeth%29.stl) · [3MF](Bambu%203MF%20files/Motor1_GearStack.3mf) |
| MG1_Spur gear (16 teeth) | 1 | 14 × 14 × 14 mm | 2, 100 % | No | 1.6 g | [STL](Motor1_GearStack%20Parts/MG1_Spur%20gear%20%2816%20teeth%29.stl) · [3MF](Bambu%203MF%20files/Motor1_GearStack.3mf) |
| MG1_Spur gear (33 and 11 teeth) | 1 | 28 × 28 × 5.9 mm | 2, 100 % | No | 1.9 g | [STL](Motor1_GearStack%20Parts/MG1_Spur%20gear%20%2833%20and%2011%20teeth%29.stl) · [3MF](Bambu%203MF%20files/Motor1_GearStack.3mf) |
| MG1_Spur gear (35 teeth) | 1 | 37 × 37 × 15 mm | 2, 100 % | Yes | 3.9 g | [STL](Motor1_GearStack%20Parts/MG1_Spur%20gear%20%2835%20teeth%29.stl) · [3MF](Bambu%203MF%20files/Motor1_GearStack.3mf) |
| MG2_Spur gear (14 teeth) | 1 | 13 × 13 × 14 mm | 2, 100 % | No | 1.3 g | [STL](Motor2_GearStack%20Parts/MG2_Spur%20gear%20%2814%20teeth%29.stl) · [3MF](Bambu%203MF%20files/Motor2_GearStack.3mf) |
| MG2_Spur gear (25 and 16 teeth) | 1 | 22 × 22 × 24 mm | 2, 100 % | Yes | 4.6 g | [STL](Motor2_GearStack%20Parts/MG2_Spur%20gear%20%2825%20and%2016%20teeth%29.stl) · [3MF](Bambu%203MF%20files/Motor2_GearStack.3mf) |
| MG2_Spur gear (44 teeth) | 1 | 37 × 37 × 7.8 mm | 2, 100 % | No | 4.1 g | [STL](Motor2_GearStack%20Parts/MG2_Spur%20gear%20%2844%20teeth%29.stl) · [3MF](Bambu%203MF%20files/Motor2_GearStack.3mf) |
| MG2_ALTSpur gear (25 teeth) | 1 | 22 × 22 × 8.1 mm | 2, 100 % | No | 1.5 g | [STL](Motor2_GearStack%20Parts/MG2_ALTSpur%20gear%20%2825%20teeth%29.stl) · [3MF](Bambu%203MF%20files/Motor2_GearStack.3mf) |

That's about 500 g of PETG, plus 17 g for the supports of the top housing.

### Jigs

| Jig | Qty | Size on the bed | What it's for | Weight | File |
| :--- | :---: | :---: | :--- | :---: | :---: |
| Shaft_Shaper_5mm | 1 | 13 × 11 × 17 mm | Shortens the 5 mm shafts of the rollers and files their flat | 2.0 g | [STL](Jigs/Shaft_Shaper_5mm.stl) |
| Rod_Finalizer_2d5mm_Part1 | 1 | 19 × 15 × 36 mm | Holds a brass rod while the drill turns it | 6.0 g | [STL](Jigs/Rod_Finalizer_2d5mm_Part1.stl) |
| Rod_Finalizer_2d5mm_Part2 | 1 | 19 × 6.3 × 18 mm | Its other half | 2.3 g | [STL](Jigs/Rod_Finalizer_2d5mm_Part2.stl) |

### Colours

- **Top housing:** white, with two black layers right behind the numbers and lines. The white layers in front of them leave the numbers open, so the black shows through.
- **Back housing:** white. The mesh and the signature are black and lie in the first three layers.
- **Cycloid and triangle:** black PETG, painted with a gold Posca marker for the brass look. A gold or brass filament is less work.
- **Everything else:** white or black, as you like.

> [!TIP]
> The black parts and the supports have their own STL files. In a slicer other than Bambu Studio, open them **together** with the white one, as one object with several parts. Then everything is in the right place.

---

## Pauses

The nuts and standoffs end up inside the plastic, and all bearing seats get perfectly flat. For that the print stops a few times.

<img src="Print_Pauses.png" alt="Eleven cuts through the parts, one for each pause, showing what is already printed, what to do and what is printed after it. The heights are listed in the table below." width="100%"/>

| Part | Pause at | What to do |
| :--- | :---: | :--- |
| TopHousing | after **0.8 mm** | Change the filament from white to black |
| TopHousing | after **1.2 mm** | Change it back to white |
| TopHousing | **4.2 mm** | Marker on the 2 supports for the NMB 694 |
| TopHousing | **5.6 mm** | Marker on the 12 supports for the rollers |
| TopHousing | **14.4 mm** | Drop in 10 M3 × 10 standoffs and 3 M3 nuts |
| BackHousing | **3.6 mm** | Marker on the 10 supports for the screw heads |
| BackHousing | **4.2 mm** | Drop in 4 M2 nuts, each one in its own `3dPrintHelper_M2Nut`, closed side up |
| PogoPin_2P_Holder | **4.2 mm** | Marker on the 2 supports for the screw heads |
| MotorUnit1Holder, MotorUnit2Holder | **1.2 mm** | Marker where the letters MU1 and MU2 will be |
| ECC_Shaft | **6.2 mm** and **6.6 mm** | Marker on the supports, one step at each height |
| MG1_Spur gear (35 teeth) | **6.2 mm** | Marker on the support under the teeth |
| MG2_Spur gear (25 and 16 teeth) | **6.2 mm** | Marker on the support under the teeth |

These heights are for 0.2 mm layers, and each one is the first layer printed **after** the pause. In Bambu Studio, slice the part, drag the layer slider to that height, right-click the **+** and choose **Add Pause**.

- **Marker?** That's the [Sharpie Technique](https://www.youtube.com/shorts/kZ-3rjznSyk). Colour the top of the supports with a black permanent marker, and the next layer doesn't stick to them. So the supports can touch the part without any gap, and the surface above them comes out very flat. The bearings need exactly that.
- **Print the four nut shells first.** You need them during the back housing's print.
- **Lay everything out before you start**, so the print doesn't cool down while it waits.
- **Nothing may stick out.** Anything above the last printed layer will hit the nozzle.

---

## Making the shafts and rods

This is the part with a LOT of filing.

| The finalizer jigs and a brass rod | File in the vice |
| :---: | :---: |
| <a href="../../Pictures/Real%20Pictures/Shafts%20and%20Rods/Finalizer_Jigs_and_Brass_Rod.jpg"><img src="../../Pictures/Thumbnails/Finalizer_Jigs_and_Brass_Rod.jpg" width="330" alt="Three finalizer jigs with a rod in each, next to a long brass rod"/></a> | <a href="../../Pictures/Real%20Pictures/Shafts%20and%20Rods/Vice_File_and_Outer_Ring.jpg"><img src="../../Pictures/Thumbnails/Vice_File_and_Outer_Ring.jpg" width="330" alt="A half-round file clamped in a vice with its flat side up"/></a> |

### Twelve shafts for the rollers

They are 17.2 mm long with a flat on one side. Nobody sells that, so they are made from 5 × 20 mm aluminium shafts with an M3 thread inside. The jig for it is `Shaft_Shaper_5mm`.

1. **Length.** Put the shaft into the jig and the jig into a vice. Saw off what sticks out with a jeweller's saw, then file it flush with a half-round file. Now it's exactly as long as the top housing is thick.
2. **Flat.** Lay the jig on its side. The wall of the shaft peeks out of a window, and that has to go. Use the half-round file first, then the needle files, until the jig doesn't let you go any further.
3. **Bearing.** Push the shaft out with a pin punch. Hold an SKF 625 on the jaw of the vice with a magnet and press the shaft in with the vice, slow and straight, until its end is flush with the bearing.

Then do that eleven more times. Without the flat, the shaft would end up 0.9 mm inside the big bearing. With it, the shaft sits exactly against the bearing and can't turn any more.

> [!WARNING]
> Never hammer a bearing.

### 120 brass rods for the ring

They are 2.5 mm thick and 36 mm long. The jig is `Rod_Finalizer_2d5mm`: two halves, six M2 × 12 screws and six M2 nuts.

1. **Cut.** Cut each 300 mm rod into 7 pieces, a few millimeters too long.
2. **Clamp.** Put a piece between the two halves and tighten the screws. The back of the jig is round and goes straight into the chuck of a bench drill.
3. **File.** Clamp a half-round file in the vice under the drill, flat side up. Lower the spinning rod onto it until the jig almost touches the file. Turn the rod around and do the other end.

The jig is 35.8 mm long, so the rod comes out at 36 mm. No measuring needed. Print two or three jigs, that saves a lot of time.

> [!WARNING]
> Wear safety glasses for this one.

### The needle and its shaft

- **The needle** is a copper rod, 3 mm thick and 90 mm long, pointed at both ends.
- **Its shaft** is best turned on a lathe, like [`Tick2_rod.step`](../Step%20Files/Parts/Cycloidal%20Parts/Tick2_rod.step), but with the thin part **25.7 instead of 22.8 mm** long, because the printed needle gear grips it 5 mm deep. The last 3 mm need a flat, 1.5 mm deep, for the set screw in the gear.
- **No lathe?** Take a 6 mm rod with the same flat, and a printed hub with two holes: one for the rod with a set screw, one for the needle. [`Tick2_rod_Long.stl`](Cycloidal%20Parts/Tick2_rod_Long.stl) is the whole shaft for printing, but nobody has tested it yet.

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
5. Push the needle's shaft into its gear and fix it on its flat with an **M3** set screw, 4 mm long at most. Then push all gears into their bearings on the holder. The [gear map](../../Pictures/Labelled%20Pictures/README.md#the-gears) shows which one goes where.
6. Press the two **NMB 694** into the face from the front and the **MR106ZZ** into the back of the top housing. Slide a 4 × 6 × 0.2 washer onto the front end of both gear shafts.
7. Screw the three **M3 × 6** standoffs into the embedded nuts, with a 3 × 7 × 0.5 washer under each and one on top.
8. Lower the holder with all its gears onto the standoffs. Turn the gears a little on the way, so the helical teeth slide into each other. Fix it with three **M3 × 6** countersunk screws.
9. Put the hub and the copper needle on the needle's shaft.

| Gears on their holder | In the meter | Cut through a standoff |
| :---: | :---: | :---: |
| <a href="../../Pictures/Real%20Pictures/Building%20It/Gears_on_the_Back_Bearing_Holder.png"><img src="../../Pictures/Thumbnails/Gears_on_the_Back_Bearing_Holder.jpg" width="260" alt="The back bearing holder in a hand, with all gears in their bearings"/></a> | <a href="../../Pictures/Real%20Pictures/Meter/Back.jpg"><img src="../../Pictures/Thumbnails/Back.jpg" width="260" alt="The back of the mechanism with the back bearing holder on it"/></a> | <a href="../../Pictures/Cross%20Sections/Back_Bearing_Holder_Screw.png"><img src="../../Pictures/Cross%20Sections/Back_Bearing_Holder_Screw.png" width="370" alt="Cut through one of the three screws of the back bearing holder"/></a> |

> [!TIP]
> Is your needle shaft one piece with its head? Then it only goes in from the front. Push it through the two 626, fix the needle gear on its end with the set screw, and let that gear slide into its bearing when you lower the holder.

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

| Cut through a housing screw |
| :---: |
| <a href="../../Pictures/Cross%20Sections/Housing_Screw.png"><img src="../../Pictures/Cross%20Sections/Housing_Screw.png" width="440" alt="Cut through one of the ten housing screws, the glass, the ring and a brass rod"/></a> |

### 8. Set it up

Connect it to a computer through the 5-pin connector, type `c` and answer four questions. That's all, and it's needed only once: [Firmware](../../Firmware/README.md#first-start).
