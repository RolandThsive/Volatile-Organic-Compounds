<div align="center">

# The VOC Meter
### *An analog VOC & NOx gauge with a cycloidal drive, part of the AQI Board*

<img src="Pictures/Animations/VOC_animation.webp" alt="The VOC Meter turning around, with both of its ticks moving over the dial" width="720"/>

<!-- When the post is online, put its address here instead of the front page of the blog -->
[![Blog](https://img.shields.io/badge/Build%20Guide-ro--h--bots-FF5722?style=for-the-badge&logo=blogger&logoColor=white)](https://ro-h-bots.blogspot.com/)
[![Onshape](https://img.shields.io/badge/Open%20in-Onshape-0A6EB4?style=for-the-badge&logo=onshape&logoColor=white)](https://cad.onshape.com/documents/b1f5c16366903e2f8182362b/w/d7526953966866dd1912bcba/e/0a4af1ca437162a38052db83?renderMode=0&uiState=6b1dc0052046cd22cd9afb08)
[![Instagram](https://img.shields.io/badge/@ro__h__bots-Instagram-E4405F?style=for-the-badge&logo=instagram&logoColor=white)](https://www.instagram.com/stories/highlights/18359077999243676/)
<!-- When the video is online, put its address in here and move this line out of the comment:
[![YouTube](https://img.shields.io/badge/Watch%20it%20move-YouTube-FF0000?style=for-the-badge&logo=youtube&logoColor=white)](https://www.youtube.com/watch?v=VIDEO_ID)
-->

![ESP32-C3](https://img.shields.io/badge/MCU-ESP32--C3-E7352C?style=flat-square&logo=espressif&logoColor=white)
![PlatformIO](https://img.shields.io/badge/Firmware-PlatformIO-F5822A?style=flat-square&logo=platformio&logoColor=white)
![KiCad](https://img.shields.io/badge/PCB-KiCad-314CB0?style=flat-square&logo=kicad&logoColor=white)
![Blender](https://img.shields.io/badge/CAD-Blender-F5792A?style=flat-square&logo=blender&logoColor=white)
![PETG](https://img.shields.io/badge/Printed%20in-PETG-2E7D32?style=flat-square)
[![License: CC BY-NC-SA 4.0](https://img.shields.io/badge/License-CC%20BY--NC--SA%204.0-lightgrey.svg?style=flat-square)](http://creativecommons.org/licenses/by-nc-sa/4.0/)

</div>

---

> [!NOTE]
> Claude was used for repo organization. A human made this device.

## Overview

This repository is a part of the **AQI Board** project by [@RolandThsive](https://ro-h-bots.blogspot.com/p/about-me.html), a wall of analog instruments that are as much a showpiece as they are useful.

VOCs are the gases that come off paint, glue, solder, markers and cleaning stuff. An **SGP41** sensor smells them, and Sensirion's algorithm turns that into a number: 100 is what the air in the room is normally like, more is worse and less is better. The same sensor does **NOx** too, the stuff that comes out of gas stoves and traffic. Two numbers on one dial, so there are two ticks:

| Tick | Drive train |
| :--- | :--- |
| **The triangle** | N20 → crossed helical gears → 33 : 105 → output disc, which also drags a whole **cycloidal drive** along |
| **The copper needle** | N20 → crossed helical gears → three spur gears → needle shaft |

Which tick shows what? Anything can be assigned to anything, one letter in the [program](Firmware/README.md) swaps them.

| | |
| :--- | :--- |
| **Size** | 158 mm wide, 50 mm deep, with a 150 mm glass dome |
| **Scale** | 0 to 500 over 300°, 101 lines, Hindi numerals |
| **Inside** | 57 bearings, 61 screws, 72 washers, 28 shafts, 120 brass rods |

---

## Features

- **A cycloidal drive running backwards**, just because it looks beautiful. One sweep of the triangle spins the eccentric more than 9 times
- **57 bearings** from SKF and NMB, and every one of them turns
- **No homing.** Each tick has a magnet that turns exactly 1 : 1 with it, and an AS5600 encoder reads it. The meter always knows where its ticks are, even after a power cut
- **Dead silent motor control** with 39 kHz PWM, soft starts and slow glides
- **Easy set-up.** The program finds out by itself which motor turns which tick and in which direction
- **No wires between the two halves** of the housing. The motors connect through magnetic pogo pins when you close it
- **120 brass rods** around the edge, each one finished on a drill turned lathe
- **Sticks to the AQI Board** with nine magnets, and gets power and data through a magnetic 5-pin connector

---

## Gallery

<div align="center">

### The real thing

| The face | The back | Board in the back housing |
| :---: | :---: | :---: |
| <a href="Pictures/Real%20Pictures/Meter/Face.jpg"><img src="Pictures/Thumbnails/Face.jpg" width="260" alt="The face with the brass cycloid, the rollers and the Hindi numerals"/></a> | <a href="Pictures/Real%20Pictures/Meter/Back.jpg"><img src="Pictures/Thumbnails/Back.jpg" width="260" alt="The back of the mechanism with the back bearing holder"/></a> | <a href="Pictures/Real%20Pictures/PCB/PCB_in_the_Bottom_Housing.jpg"><img src="Pictures/Thumbnails/PCB_in_the_Bottom_Housing.jpg" width="260" alt="The main board in the back housing with magnets and connectors"/></a> |
| **Output disc and 6005** | **Gears on their holder** | **Cycloid with its bearings** |
| <a href="Pictures/Real%20Pictures/Building%20It/Output_Disc_with_Bearing_6005.jpg"><img src="Pictures/Thumbnails/Output_Disc_with_Bearing_6005.jpg" width="260" alt="The big gear with the bearing 6005 in the top housing"/></a> | <a href="Pictures/Real%20Pictures/Building%20It/Gears_on_the_Back_Bearing_Holder.png"><img src="Pictures/Thumbnails/Gears_on_the_Back_Bearing_Holder.jpg" width="260" alt="All gears in their bearings on the back bearing holder"/></a> | <a href="Pictures/Real%20Pictures/Building%20It/Cycloid_with_Bearings.png"><img src="Pictures/Thumbnails/Cycloid_with_Bearings.jpg" width="260" alt="The cycloid with the bearings 61806 and 626"/></a> |
| **Main board** | **Brass rods in the outer ring** | **Bearings and hardware** |
| <a href="Pictures/Real%20Pictures/PCB/PCB_Front_Edited.jpg"><img src="Pictures/Thumbnails/PCB_Front_Edited.jpg" width="260" alt="The black main board before soldering"/></a> | <a href="Pictures/Real%20Pictures/Shafts%20and%20Rods/Brass_Rods_in_the_Outer_Ring.jpg"><img src="Pictures/Thumbnails/Brass_Rods_in_the_Outer_Ring.jpg" width="260" alt="The white outer ring with the first brass rods in its grooves"/></a> | <a href="Pictures/Real%20Pictures/Building%20It/Bearings_and_Hardware.jpg"><img src="Pictures/Thumbnails/Bearings_and_Hardware.jpg" width="260" alt="Bearings, magnets, motors and screws laid out on a table"/></a> |

*Click any picture to see it full size. All photos are in [`Pictures/Real Pictures`](Pictures/Real%20Pictures).*

### The renders

| Front | Back | Outer ring and glass |
| :---: | :---: | :---: |
| <img src="Pictures/FreeCAD%20Renders/Assemblies/Assembly_VOC_Meter_WithElectronics.png" width="260" alt="Render of the whole meter from the front"/> | <img src="Pictures/FreeCAD%20Renders/Assemblies/Assembly_VOC_Meter_WithElectronics_Back.png" width="260" alt="Render of the whole meter from the back"/> | <img src="Pictures/FreeCAD%20Renders/Assemblies/Sub_Assemblies/SubAssembly_OuterRing.png" width="260" alt="Render of the outer ring with 120 brass rods and the glass"/> |
| **Mechanism, front** | **Mechanism, back** | **Back bearing holder** |
| <img src="Pictures/FreeCAD%20Renders/Assemblies/SubSub_Assemblies/SubSubAssembly_Mechanism.png" width="260" alt="Render of the mechanism from the front"/> | <img src="Pictures/FreeCAD%20Renders/Assemblies/SubSub_Assemblies/SubSubAssembly_Mechanism_Back.png" width="260" alt="Render of the mechanism from the back"/> | <img src="Pictures/FreeCAD%20Renders/Assemblies/SubSub_Assemblies/SubSubAssembly_BackBearingPlate.png" width="260" alt="Render of the back bearing holder with its five bearings"/> |
| **Top housing, front** | **Top housing, back** | **Back housing** |
| <img src="Pictures/FreeCAD%20Renders/Assemblies/Sub_Assemblies/SubAssembly_TopHousing.png" width="260" alt="Render of the assembled top housing from the front"/> | <img src="Pictures/FreeCAD%20Renders/Assemblies/Sub_Assemblies/SubAssembly_TopHousing_Back.png" width="260" alt="Render of the assembled top housing from the back"/> | <img src="Pictures/FreeCAD%20Renders/Assemblies/Sub_Assemblies/SubAssembly_BottomHousing.png" width="260" alt="Render of the back housing with the main board, magnets and connectors"/> |
| **Main board, front** | **Main board, back** | **Cycloid** |
| <img src="Pictures/FreeCAD%20Renders/Assemblies/SubSub_Assemblies/SubSubAssembly_VOC_MainBoard.png" width="260" alt="Render of the main board from the front"/> | <img src="Pictures/FreeCAD%20Renders/Assemblies/SubSub_Assemblies/SubSubAssembly_VOC_MainBoard_Back.png" width="260" alt="Render of the main board from the back"/> | <img src="Pictures/FreeCAD%20Renders/Parts/Cycloidal%20Parts/Cycloid.png" width="260" alt="Render of the cycloid"/> |

*Every part has two pictures with the same name as its STEP file, in the same folders: in this CAD style from FreeCAD under [`Pictures/FreeCAD Renders`](Pictures/FreeCAD%20Renders), and rendered in Blender under [`Pictures/Renders`](Pictures/Renders).*

</div>

**More to look at:** [the meter cut open](Pictures/Cross%20Sections/README.md) · [exploded view and gear map, with every part named](Pictures/Labelled%20Pictures/README.md) · [35 interactive 3D models](CAD/GLTF%20Files/README.md)

---

## How it works

<div align="center">

| From the front | From the back |
| :---: | :---: |
| <img src="Pictures/Animations/Mechanism_Front_CAD.webp" width="380" alt="CAD animation of the mechanism from the front. The triangle and the needle move, and the cycloid wobbles through the rollers"/> | <img src="Pictures/Animations/Mechanism_Back_CAD.webp" width="380" alt="CAD animation of the mechanism from the back with all gears turning"/> |

</div>

1. **The triangle** is screwed straight onto two of the ten pins of the output disc. A motor turns the disc through its big 105 teeth gear.
2. **The cycloid** sits on the same ten pins, with three tiny bearings on each. When the disc turns, it drags the cycloid along. Its 11 lobes roll through twelve SKF 625, and that spins the eccentric in the middle 11 times faster, the other way round.
3. **If you know cycloidal drives you already noticed it:** normally the motor spins the eccentric and the output comes out slow. Here it runs backwards. Does the triangle need any of this? No. Why is it there then? Because look at it.
4. **The needle** goes through the middle of all that, on its own shaft and in its own bearings. A shaft inside a shaft inside a disc.

---

## Instructions

| Guide | What's in it |
| :--- | :--- |
| [**Printables and Turnables**](CAD/Printables%20and%20Turnables/README.md) | Everything you make for this meter, and how it goes together |
| [**The 3D prints, file by file**](CAD/Printables%20and%20Turnables/Bambu%203MF%20files/README.md) | All 13 print files and the jigs: settings, every pause with a picture, supports, and what has to fit where |
| [**Turnables**](CAD/Printables%20and%20Turnables/Turnables/README.md) | A drawing of every shaft and rod, and how to make them with pictures of every step |
| [**Electronics**](Electronics/README.md) | The board, its parts list, how to order and solder it |
| [**Firmware**](Firmware/README.md) | Flashing, the set-up in four questions, all commands |

The full write-up with interactive 3D models will be on the blog: [RO'H'BOTS](https://ro-h-bots.blogspot.com/)

> [!TIP]
> The bearing seats have to come out perfectly flat. That works with the [Sharpie Technique](https://www.youtube.com/shorts/kZ-3rjznSyk): colour the top of the supports with a marker, and the next layer doesn't stick to them.

---

## Bill of Materials (BOM)

### Printed parts

| Part | Qty | What it does | Files |
| :--- | :---: | :--- | :---: |
| TopHousing | 1 | The face, and the part that carries the whole mechanism | [STEP](CAD/Step%20Files/Parts/Housing%20Parts/TopHousing.step) · [STL](CAD/Printables%20and%20Turnables/STL%20Files/Housing%20Parts/TopHousing.stl) |
| BackHousing | 1 | Closes the back, holds the main board and the magnets | [STEP](CAD/Step%20Files/Parts/Housing%20Parts/BackHousing.step) · [STL](CAD/Printables%20and%20Turnables/STL%20Files/Housing%20Parts/BackHousing.stl) |
| OuterRing | 1 | Frames the glass, with 120 grooves for the brass rods | [STEP](CAD/Step%20Files/Parts/Housing%20Parts/OuterRing.step) · [STL](CAD/Printables%20and%20Turnables/STL%20Files/Housing%20Parts/OuterRing.stl) |
| BackBearing_Holder | 1 | Holds the back ends of all gear shafts | [STEP](CAD/Step%20Files/Parts/Housing%20Parts/BackBearing_Holder.step) · [STL](CAD/Printables%20and%20Turnables/STL%20Files/Housing%20Parts/BackBearing_Holder.stl) |
| PogoPin_2P_Holder | 2 | Hold the female motor connectors | [STEP](CAD/Step%20Files/Parts/Housing%20Parts/PogoPin_2P_Holder.step) · [STL](CAD/Printables%20and%20Turnables/STL%20Files/Housing%20Parts/PogoPin_2P_Holder.stl) |
| MotorUnit1Holder | 1 | Holds the triangle's motor | [STEP](CAD/Step%20Files/Parts/Housing%20Parts/MotorUnit1Holder.step) · [STL](CAD/Printables%20and%20Turnables/STL%20Files/Housing%20Parts/MotorUnit1Holder.stl) |
| MotorUnit2Holder | 1 | Holds the needle's motor | [STEP](CAD/Step%20Files/Parts/Housing%20Parts/MotorUnit2Holder.step) · [STL](CAD/Printables%20and%20Turnables/STL%20Files/Housing%20Parts/MotorUnit2Holder.stl) |
| 3dPrintHelper_M2Nut | 4 | Shell around an M2 nut, goes into the back housing during the print | [STEP](CAD/Step%20Files/Parts/Housing%20Parts/3dPrintHelper_M2Nut.step) · [STL](CAD/Printables%20and%20Turnables/STL%20Files/Housing%20Parts/3dPrintHelper_M2Nut.stl) |
| Output_disc | 1 | Carries the ten pins and the triangle. One print with its 105 teeth gear | [STEP](CAD/Step%20Files/Parts/Cycloidal%20Parts/Output_disc.step) + [STEP](CAD/Step%20Files/Parts/Cycloidal%20Parts/Spur%20gear%20%28105%20teeth%29.step) · [STL](CAD/Printables%20and%20Turnables/STL%20Files/Cycloidal%20Parts/Output_disc.stl) |
| Cycloid | 1 | 11 lobes, rolls through the twelve rollers | [STEP](CAD/Step%20Files/Parts/Cycloidal%20Parts/Cycloid.step) · [STL](CAD/Printables%20and%20Turnables/STL%20Files/Cycloidal%20Parts/Cycloid.stl) |
| ECC_Shaft | 1 | The eccentric in the middle | [STEP](CAD/Step%20Files/Parts/Cycloidal%20Parts/ECC_Shaft.step) · [STL](CAD/Printables%20and%20Turnables/STL%20Files/Cycloidal%20Parts/ECC_Shaft.stl) |
| Tick_1 | 1 | The triangle | [STEP](CAD/Step%20Files/Parts/Cycloidal%20Parts/Tick_1.step) · [STL](CAD/Printables%20and%20Turnables/STL%20Files/Cycloidal%20Parts/Tick_1.stl) |
| MG1_Spur gear (14 teeth) | 1 | Helical, on the triangle's motor | [STEP](CAD/Step%20Files/Parts/Motor1_GearStack%20Parts/MG1_Spur%20gear%20%2814%20teeth%29.step) · [STL](CAD/Printables%20and%20Turnables/STL%20Files/Motor1_GearStack%20Parts/MG1_Spur%20gear%20%2814%20teeth%29.stl) |
| MG1_Spur gear (16 teeth) | 1 | Helical, on the triangle's gear shaft | [STEP](CAD/Step%20Files/Parts/Motor1_GearStack%20Parts/MG1_Spur%20gear%20%2816%20teeth%29.step) · [STL](CAD/Printables%20and%20Turnables/STL%20Files/Motor1_GearStack%20Parts/MG1_Spur%20gear%20%2816%20teeth%29.stl) |
| MG1_Spur gear (33 and 11 teeth) | 1 | 33 turn the output disc, 11 turn the encoder gear | [STEP](CAD/Step%20Files/Parts/Motor1_GearStack%20Parts/MG1_Spur%20gear%20%2833%20teeth%29.step) + [STEP](CAD/Step%20Files/Parts/Motor1_GearStack%20Parts/MG1_Spur%20gear%20%2811%20teeth%29.step) · [STL](CAD/Printables%20and%20Turnables/STL%20Files/Motor1_GearStack%20Parts/MG1_Spur%20gear%20%2833%20and%2011%20teeth%29.stl) |
| MG1_Spur gear (35 teeth) | 1 | Encoder gear of the triangle, with a magnet | [STEP](CAD/Step%20Files/Parts/Motor1_GearStack%20Parts/MG1_Spur%20gear%20%2835%20teeth%29.step) · [STL](CAD/Printables%20and%20Turnables/STL%20Files/Motor1_GearStack%20Parts/MG1_Spur%20gear%20%2835%20teeth%29.stl) |
| MG2_Spur gear (14 teeth) | 1 | Helical, on the needle's motor | [STEP](CAD/Step%20Files/Parts/Motor2_GearStack%20Parts/MG2_Spur%20gear%20%2814%20teeth%29.step) · [STL](CAD/Printables%20and%20Turnables/STL%20Files/Motor2_GearStack%20Parts/MG2_Spur%20gear%20%2814%20teeth%29.stl) |
| MG2_Spur gear (25 and 16 teeth) | 1 | The needle's gear shaft | [STEP](CAD/Step%20Files/Parts/Motor2_GearStack%20Parts/MG2_Spur%20gear%20%2825%20teeth%2C%20gear%20shaft%29.step) + [STEP](CAD/Step%20Files/Parts/Motor2_GearStack%20Parts/MG2_Spur%20gear%20%2816%20teeth%29.step) · [STL](CAD/Printables%20and%20Turnables/STL%20Files/Motor2_GearStack%20Parts/MG2_Spur%20gear%20%2825%20and%2016%20teeth%29.stl) |
| MG2_Spur gear (44 teeth) | 1 | Idler | [STEP](CAD/Step%20Files/Parts/Motor2_GearStack%20Parts/MG2_Spur%20gear%20%2844%20teeth%29.step) · [STL](CAD/Printables%20and%20Turnables/STL%20Files/Motor2_GearStack%20Parts/MG2_Spur%20gear%20%2844%20teeth%29.stl) |
| MG2_ALTSpur gear (25 teeth) | 1 | On the needle shaft, with a magnet | [STEP](CAD/Step%20Files/Parts/Motor2_GearStack%20Parts/MG2_ALTSpur%20gear%20%2825%20teeth%29.step) · [STL](CAD/Printables%20and%20Turnables/STL%20Files/Motor2_GearStack%20Parts/MG2_ALTSpur%20gear%20%2825%20teeth%29.stl) |

How to print each of them, with all pauses and pictures: [the 3D prints, file by file](CAD/Printables%20and%20Turnables/Bambu%203MF%20files/README.md). It's about 500 g of PETG. All 13 plates are also in one Bambu Studio project: [VOC_All_Plates.3mf](CAD/Printables%20and%20Turnables/Bambu%203MF%20files/VOC_All_Plates.3mf).

### Bearings

| Bearing | Qty | Size | Where it goes |
| :--- | :---: | :---: | :--- |
| SKF 61814 | **1** | 70 × 90 × 10 mm | Output disc in the top housing |
| SKF 6005 | **1** | 25 × 47 × 12 mm | Eccentric in the output disc |
| SKF 61806 | **1** | 30 × 42 × 7 mm | Cycloid on the eccentric |
| SKF 61803 | **1** | 17 × 26 × 5 mm | 44 teeth idler |
| SKF 61801 | **3** | 12 × 21 × 5 mm | Back ends of the needle shaft, the needle's gear shaft and the encoder gear |
| SKF 626 | **2** | 6 × 19 × 6 mm | Needle shaft in the eccentric |
| SKF 625 | **13** | 5 × 16 × 5 mm | 12 rollers, 1 on the triangle's gear shaft |
| NMB 694 | **2** | 4 × 11 × 4 mm | Front ends of both gear shafts |
| NMB MR106ZZ | **1** | 6 × 10 × 3 mm | Front end of the encoder gear |
| NMB MR84 | **2** | 4 × 8 × 3 mm | Tips of the motor gears |
| NMB MR74 | **30** | 4 × 7 × 2 mm | Three on each of the ten pins |

### Hardware

| Item | Qty | Where it goes |
| :--- | :---: | :--- |
| M3 × 25 mm Allen screw | **10** | Hold the two halves of the housing together |
| M3 × 2 mm screw, 7 mm head | **12** | Roller shafts, they also clamp the 61814 |
| M3 × 6 mm countersunk screw | **3** | Back bearing holder |
| M3 × 2 mm flat head screw, 5 mm head | **2** | 5-pin connector |
| M3 set screw, 4 mm at most | **1** | Needle gear on its shaft |
| M2 × 12 mm Allen screw | **4** | Holders of the motor connectors |
| M2 × 6 mm screw, big head | **12** | 10 on the output pins, 2 at the tips of the motor gears |
| M2 × 3 mm countersunk screw | **2** | The triangle |
| M1.6 × 6 mm screw | **12** | 8 in the motor holders, 4 in the male motor connectors |
| M1.2 × 2 mm flat head screw | **4** | Female motor connectors |
| M3 nut | **3** | Embedded in the top housing, for the back bearing holder |
| M2 nut | **4** | Embedded in the back housing, for the motor connectors |
| M3 × 10 mm standoff, female to female | **10** | Embedded in the top housing, for the housing screws |
| M3 × 6 mm standoff, male to female | **3** | Under the back bearing holder |
| Washer 4 × 6 × 0.2 mm | **52** | 5 on each output pin, 1 on each gear shaft |
| Washer 4 × 6 × 0.3 mm | **2** | Under the triangle |
| Washer 5 × 10 × 0.3 mm | **12** | Behind the rollers |
| Washer 3 × 7 × 0.5 mm | **6** | Above and below the M3 × 6 standoffs |
| Aluminium shaft 5 × 20 mm, M3 thread | **12** | Rollers, [shortened to 17.2 mm](CAD/Printables%20and%20Turnables/Turnables/README.md#twelve-shafts-for-the-rollers) |
| Shaft 4 × 20 mm, M2 thread | **10** | [Output pins](CAD/Printables%20and%20Turnables/Turnables/README.md#ten-output-pins) |
| Shaft 4 × 15 mm | **2** | [Front ends of the gear shafts](CAD/Printables%20and%20Turnables/Turnables/README.md#straight-shafts) |
| Shaft 4 × 10 mm | **1** | [Back end of the needle's gear shaft](CAD/Printables%20and%20Turnables/Turnables/README.md#straight-shafts) |
| Shaft 4 × 5 mm | **2** | [Tips of the motor gears](CAD/Printables%20and%20Turnables/Turnables/README.md#straight-shafts) |
| Shaft 5 × 10.9 mm | **1** | [Back end of the triangle's gear shaft](CAD/Printables%20and%20Turnables/Turnables/README.md#straight-shafts) |
| Brass rod 2.5 × 300 mm | **18** | Outer ring, [cut into 120 pieces of 36 mm](CAD/Printables%20and%20Turnables/Turnables/README.md#120-brass-rods-for-the-ring) |
| Copper rod 3 × 90 mm | **1** | [The needle](CAD/Printables%20and%20Turnables/Turnables/README.md#the-needle) |
| Rod 12 mm, 60 mm long | **1** | [Shaft of the needle](CAD/Printables%20and%20Turnables/Turnables/README.md#the-shaft-of-the-needle), turned on a lathe |
| Glass dome 150 mm, 15.8 mm high | **1** | Glued onto the face |
| Neodymium magnet 15 × 5 mm | **9** | Hold the meter on the AQI Board |
| Diametric magnet 4 × 2 mm | **2** | Encoders |
| B7000 glue | | Magnets and glass |
| Very thin double-sided tape | | Main board |

### Electronics

| Item | Qty | What it does |
| :--- | :---: | :--- |
| [Main board](Electronics/README.md), soldered | **1** | XIAO ESP32C3, SGP41, SHT4x, two AS5600, PCA9546A, DRV8833 |
| N20 gear motor, 3 mm D shaft | **2** | One for each tick. 100 rpm or more is quieter |
| Magnetic 2-pin pogo connector, both halves | **2** | Motors to main board |
| Magnetic 5-pin pogo connector, both halves | **1** | Meter to AQI Board |

---

## Repository Structure

```
Volatile-Organic-Compounds/
├── CAD/
│   ├── Step Files/           # Every part and assembly
│   ├── Printables and Turnables/   # Everything you make, and how it goes together
│   │   ├── Bambu 3MF files/  # Ready to print, with settings, supports and pauses
│   │   ├── Turnables/        # Drawings of all shafts and rods, and how to make them
│   │   └── STL Files/        # The same parts as STL files, and the jigs
│   ├── GLTF Files/           # 35 models for the web, with a viewer
│   ├── Blender Projects/     # Whole meter (rigged), main board, vice
│   └── Miscellaneous Stuff/  # The lathe and its tools as STEP files, for the pictures in the guides
├── Electronics/
│   ├── TheMainBoard/         # KiCad project
│   ├── Gerbers/              # ZIP file to order the board
│   ├── Libraries/            # Symbols, footprints, 3D models
│   ├── Documentations/       # Datasheets
│   ├── Pictures/             # Board, schematic, block diagram
│   └── TheMainBoard_Schematic.pdf
├── Firmware/
│   ├── voc_level_device/     # The program (PlatformIO)
│   └── Testing Programs/     # Board tester, hub example
├── Pictures/
│   ├── Real Pictures/        # Photos
│   ├── Renders/              # From Blender, same folders and names as CAD/Step Files
│   ├── FreeCAD Renders/      # The same again in CAD style, from FreeCAD
│   ├── Cross Sections/       # The meter, cut open
│   ├── Labelled Pictures/    # Exploded view, gear map
│   ├── Animations/
│   └── Thumbnails/           # Small photos for the README pages
├── LICENSE
└── README.md
```

---

## The AQI Board Family

| Project | Description |
| :--- | :--- |
| [**Hygrometer**](https://github.com/RolandThsive/Hygrometer) | Analog humidity gauge with a globoid worm drive |
| [**Thermometer**](https://github.com/RolandThsive/Thermometer) | Temperature & dew point gauge with a planetary gear set |
| **VOC Meter** *(you are here)* | VOC & NOx gauge with a cycloidal drive |
| AQI Meter | Coming soon |

---

## Connect With Me
* **Blog:** [ro-h-bots.blogspot.com](https://ro-h-bots.blogspot.com/)
* **Insta:** [@ro_h_bots](https://www.instagram.com/ro_h_bots?igsh=cDNkcnNpYnB5aWR1)

---

## License

[![CC BY-NC-SA 4.0][cc-by-nc-sa-shield]][cc-by-nc-sa]

This work is licensed under a [Creative Commons Attribution-NonCommercial-ShareAlike 4.0 International License][cc-by-nc-sa].

[![CC BY-NC-SA 4.0][cc-by-nc-sa-image]][cc-by-nc-sa]

[cc-by-nc-sa]: http://creativecommons.org/licenses/by-nc-sa/4.0/
[cc-by-nc-sa-image]: https://licensebuttons.net/l/by-nc-sa/4.0/88x31.png
[cc-by-nc-sa-shield]: https://img.shields.io/badge/License-CC%20BY--NC--SA%204.0-lightgrey.svg

<div align="center">

Made with love by **RolandThsive ([@RolandThsive](https://github.com/RolandThsive))**

</div>
