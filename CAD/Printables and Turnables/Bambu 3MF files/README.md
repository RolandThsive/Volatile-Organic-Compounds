# The 3MF Files

The 13 Bambu Studio files of the VOC Meter, and one for the jigs. For each of them: what's on the plate, which settings are in the file, what to do at every pause, how the supports come off, and what has to fit where.

[Back to Printables and Turnables](../README.md) · [Main README](../../../README.md) · [Turnables](../Turnables/README.md) · [Putting it together](../README.md#putting-it-together)

**On this page:** [All files](#all-files) · [All plates in one file](#all-plates-in-one-file) · [Before the first print](#before-the-first-print) · [Settings](#settings) · [Supports and the marker](#supports-and-the-marker) · [Pauses](#pauses)

**The files:** [1 Nut shells](#1-nut-shells) · [2 Eccentric shaft](#2-eccentric-shaft) · [3 Cycloid](#3-cycloid) · [4 Output disc](#4-output-disc) · [5 Gears of motor 1](#5-gears-of-motor-1) · [6 Gears of motor 2](#6-gears-of-motor-2) · [7 Motor holders](#7-motor-holders) · [8 Connector holders](#8-connector-holders) · [9 Back bearing holder](#9-back-bearing-holder) · [10 Back housing](#10-back-housing) · [11 Top housing](#11-top-housing) · [12 Outer ring](#12-outer-ring) · [13 Triangle](#13-triangle) · [Jigs](#jigs)

**Then:** [Parts without a 3MF file](#parts-without-a-3mf-file) · [When something doesn't fit](#when-something-doesnt-fit)

---

## All files

The small parts come first, for a reason: they show you if your printer hits the sizes, before 200 g of PETG go into the top housing. And the nut shells have to be ready before the back housing.

| | File | What's on the plate | PETG | Walls, infill | Supports | Pauses | Speed |
| :---: | :--- | :--- | :---: | :---: | :---: | :---: | :---: |
| [1](#1-nut-shells) | 3dPrintHelper_M2Nut | 9 nut shells, 4 are needed | 0.6 g | 2, 100 % | No | No | Slow |
| [2](#2-eccentric-shaft) | ECC_Shaft | The eccentric in the middle | 10 g | 2, 100 % | Yes | 2 | Fast |
| [3](#3-cycloid) | Cycloid | The wobbling disc | 21 g | 2, 100 % | No | No | Slow |
| [4](#4-output-disc) | OutputDisc | Output disc with its 105 teeth | 39 g | 2, 100 % | No | No | Fast |
| [5](#5-gears-of-motor-1) | Motor1_GearStack | 4 gears of the triangle | 9 g | 2, 100 % | 1 gear | 1 | Fast |
| [6](#6-gears-of-motor-2) | Motor2_GearStack | 4 gears of the needle | 11 g | 2, 100 % | 1 gear | 1 | Fast |
| [7](#7-motor-holders) | MotorHolders | The two lids of the motors | 1.6 g | 2, 100 % | No | 1 | Slow |
| [8](#8-connector-holders) | PogoPin_2P_Holder_2pieces | Both holders of the motor connectors | 7 g | 1, 100 % | Yes | 1 | Fast |
| [9](#9-back-bearing-holder) | BackBearing_Holder | Holds the back ends of all gears | 28 g | 3, 100 % | No | No | Slow |
| [10](#10-back-housing) | BottomHousing | Back housing, mesh and signature | 121 g | 3, 100 % | Yes | 2 | Slow |
| [11](#11-top-housing) | TopHousing | The big one with the scale | 208 g + 17 g | 2, 100 % | In the model | 3 | Fast |
| [12](#12-outer-ring) | OuterRing | Ring with 120 grooves | 43 g | 2, 100 % | No | No | Fast |
| [13](#13-triangle) | Tick_1 | The triangle | 0.3 g | 1, 100 % | No | No | Fast |
| [+](#jigs) | Jigs | The two jigs for the shafts and rods | 10 g | 2, 100 % | No | 1 | Fast |

The 13 files of the meter are 500 g of PETG and 17 g of supports.

### All plates in one file

[**VOC_All_Plates.3mf**](VOC_All_Plates.3mf) has all 13 plates of the meter in one project, in the same order as the table. The jigs are not in there. Every plate has the name of its file, and the parts, supports and pauses are the same.

Bambu Studio keeps a few settings only once per project, so two things are different from the single files:

- **Plates 1, 3, 7, 9 and 10** still print at 60 mm/s, but with the acceleration, the travel speed and the first layer infill speed of the fast ones. If you want them exactly like in the single files, print those five from there.
- **The nozzle doesn't cross the walls on any plate.** In the single files that's only set for the cycloid.

---

## Before the first print

### What you need

- **A printer with a 0.4 mm nozzle.** The files are made for a Bambu Lab A1 mini with the textured PEI plate. The biggest part is 158 × 158 × 36 mm.
- **PETG or nothing.** White for the housings and the ring, black for the numbers, the mesh and the signature. The cycloid and the triangle look best in black with a gold Posca marker on top, or straight in gold or brass filament. Everything inside can have any colour, in the photos the gears are black.
- **A black permanent marker.** The most important tool on this page. [Here's why.](#supports-and-the-marker)
- **Tweezers.**
- **What gets buried in the plastic:** 10 standoffs M3 × 10, 3 nuts M3, 4 nuts M2.

### Open a file

1. Open the 3MF in Bambu Studio as a **project**. If you only import the geometry, all settings and pauses are gone.
2. Look at the filaments. Number 1 is white, number 2 is black, both ELEGOO PETG PRO. With another PETG, keep your own temperatures and flow.
3. Slice it, and drag the layer slider in the preview. Every pause has a mark there. Compare them with the [table below](#pauses).
4. Print.

### With or without an AMS

Only two files need the black filament: the top housing and the back housing.

- **With an AMS lite** the printer changes the colour by itself.
- **Without one, top housing:** set the part `BLACKSTUFF` to filament 1 and add two more pauses, at **1.0 mm** and at **1.4 mm**. Change to black at the first one and back to white at the second one. The two layers in between are black, and that's all it takes.
- **Without one, back housing:** the mesh and the signature share their layers with the white, so there's no way to change by hand. Set them to filament 1 too. Then they are white, and the mesh lets the air in just as well.

### Another printer

- Keep the **0.2 mm layers**, the way the parts lie, the 100 % infill and the supports without a gap. The pause heights depend on the layers.
- The pauses are Bambu's `M400 U1`. After you change the printer in Bambu Studio, look at the slider again and check that they are still there.
- **Another slicer?** Use the [STL files](../STL%20Files) and put in the pauses by hand. The black parts and the supports of the top housing have their own STL. Open them together with the white one, as one object with several parts. The same goes for the two halves of the [Rod_Finalizer](#jigs).

---

## Settings

### The same in all files

| Setting | Value | What it's good for |
| :--- | :---: | :--- |
| Layers | 0.2 mm, the first one too | All pause heights count on it |
| Line width | 0.42 mm, infill 0.45, first layer 0.5 | |
| Shells | 5 layers on top, 3 at the bottom | |
| Walls | Classic, inner wall first | Clean outside |
| Nozzle | 255 °C, first layer 260 °C | |
| Bed | 80 °C, textured PEI | |
| Flow | 0.95, at most 10 mm³/s | |
| Fan | 50 to 70 %, 80 % on overhangs, off for 3 layers | |
| Shortest layer | 12 s | Small parts get time to cool |
| Brim | Automatic, 5 mm | |
| Correction of holes and contours | 0 | The holes already have the size of the bearings |
| Elephant foot correction | 0 | Take the edge of the first layer off the gears with a fine file |
| Ironing | Off | |

### The two speeds

| | Slow | Fast |
| :--- | :---: | :---: |
| Files | 1, 3, 7, 9, 10 | 2, 4, 5, 6, 8, 11, 12, 13, Jigs |
| Outer wall | 60 mm/s | 200 mm/s |
| Inner wall | 60 mm/s | 300 mm/s |
| Infill | 60 mm/s | 250 to 270 mm/s |
| First layer | 50 mm/s | 50 mm/s, infill 105 |
| Acceleration | 500 mm/s² | 6000 mm/s², outer wall 5000 |

"Fast" is Bambu's normal 0.20 mm profile. "Slow" is a copy of it with everything turned down.

### 100 % infill

Every part is printed solid. The bearings are pressed in, the gears carry their load on a few millimeters of plastic, and the screws cut their own thread.

---

## Supports and the marker

A normal support has a gap of 0.2 mm to the part, so it comes off. The surface above it sags into that gap, and a bearing that sits on it stands crooked.

Here the gap is **0 mm**. The printer stops, you colour the top of the support with a black permanent marker, and the next layer goes right on top of it. It gets as flat as the support, and because of the ink it doesn't stick. That's the [Sharpie Technique](https://www.youtube.com/shorts/kZ-3rjznSyk).

1. When the printer stops, colour the **whole** top of the support, right up to its edge.
2. Don't paint the part itself. The next layer has to stick there.
3. Give the ink half a minute to dry, then press Resume.
4. After the print, the support comes off in one piece.

Every pause, cut open:

<a href="../Print_Pauses.png"><img src="../Print_Pauses.png" alt="Eleven cuts through the parts, one for each pause, showing what is already printed, what to do and what is printed after it" width="100%"/></a>

---

## Pauses

Each height is the first layer that gets printed **after** the pause, just like Bambu Studio shows it.

| File | Pause at | What to do |
| :--- | :---: | :--- |
| [ECC_Shaft](#2-eccentric-shaft) | **6.2 mm** | Marker on the outer ring of the support |
| | **6.6 mm** | Marker on the inner ring |
| [Motor1_GearStack](#5-gears-of-motor-1) | **6.2 mm** | Marker on the support of the 35 teeth gear |
| [Motor2_GearStack](#6-gears-of-motor-2) | **6.2 mm** | Marker on the support of the 25 and 16 teeth gear |
| [MotorHolders](#7-motor-holders) | **1.2 mm** | Marker into the letters MU1 and MU2 |
| [PogoPin_2P_Holder_2pieces](#8-connector-holders) | **4.2 mm** | Marker on the 4 supports |
| [BottomHousing](#10-back-housing) | **3.6 mm** | Marker on the 10 supports |
| | **4.2 mm** | 4 nuts M2 in their shells |
| [TopHousing](#11-top-housing) | 1.0 mm, 1.4 mm | Black, then white again. Only [without an AMS](#with-or-without-an-ams), you add these two yourself |
| | **4.2 mm** | Marker on the 2 small supports |
| | **5.6 mm** | Marker on the 12 big supports |
| | **14.4 mm** | 10 standoffs M3 × 10 and 3 nuts M3 |
| [Jigs](#jigs) | **18.0 mm** | Marker on the top of the thin half |

- **Lay everything out before you start**, so the part doesn't cool down while it waits.
- **Nothing may stick out.** Anything above the last layer gets hit by the nozzle.
- **Leave the plate where it is.** Don't lean on it and don't take the part off.
- **A pause is missing?** Slice, drag the slider to the height, right-click the **+** and choose **Add Pause**.

---

## 1. Nut shells

| File | [3dPrintHelper_M2Nut.3mf](3dPrintHelper_M2Nut.3mf)<br>STL: [3dPrintHelper_M2Nut](../STL%20Files/Housing%20Parts/3dPrintHelper_M2Nut.stl)<br>STEP: [3dPrintHelper_M2Nut](../../Step%20Files/Parts/Housing%20Parts/3dPrintHelper_M2Nut.step)<br>Render: [3dPrintHelper_M2Nut](../../../Pictures/FreeCAD%20Renders/Parts/Housing%20Parts/3dPrintHelper_M2Nut.png) |
| :--- | :--- |
| **On the plate** | 9 pieces, 6.6 × 5.7 × 3 mm each. The meter needs 4 |
| **PETG** | 0.6 g, white or black |
| **In the file** | 2 walls, 100 % infill, slow, 60 mm/s, no supports, no pauses |

<a href="Pictures/3dPrintHelper_M2Nut_Plate.png"><img src="Pictures/3dPrintHelper_M2Nut_Plate.png" width="560" alt="Nine small hexagon shells on the print plate"/></a>

Four M2 nuts get buried in the back housing. Without a shell, the next layer would hang in the air above the nut, and plastic would run into the thread. So every nut gets its own little cap, and the next layer has something to lie on.

**Print these before the back housing.** You need them in the middle of that print.

**Afterwards:** put an M2 nut into four of them. It has to drop in and stay below the edge. If it doesn't, scrape the inside with a knife.

**What has to fit**

| Where | In the model | What goes there |
| :--- | :---: | :--- |
| Inside | 4.1 mm across, 2 mm deep | M2 nut, 4 mm across and 1.6 mm high |
| Outside | 5.7 mm across | Pocket in the back housing, 6 mm |

---

## 2. Eccentric shaft

| File | [ECC_Shaft.3mf](ECC_Shaft.3mf)<br>STL: [ECC_Shaft](../STL%20Files/Cycloidal%20Parts/ECC_Shaft.stl)<br>STEP: [ECC_Shaft](../../Step%20Files/Parts/Cycloidal%20Parts/ECC_Shaft.step)<br>Render: [ECC_Shaft](../../../Pictures/FreeCAD%20Renders/Parts/Cycloidal%20Parts/ECC_Shaft.png) |
| :--- | :--- |
| **On the plate** | 1 piece, 30 × 30 × 20.2 mm, thick end down |
| **PETG** | 10 g, white or black |
| **In the file** | 2 walls, 100 % infill, Bambu standard, up to 300 mm/s, seam in random places so there is no ridge on the bearing seats |
| **Supports** | Yes, inside the lower pocket, no gap |
| **Pauses** | 6.2 mm and 6.6 mm |

The best part to start with. It's small, it has both kinds of bearing seats, inside and outside, and it teaches you the marker.

<table>
<tr>
<td width="50%" valign="top"><b>On the plate</b><br><a href="Pictures/ECC_Shaft_Plate.png"><img src="Pictures/ECC_Shaft_Plate.png" width="100%" alt="The eccentric shaft on the print plate with the names of its bearing seats"/></a><br>It stands on its thick end. The support fills the pocket underneath, so you never see it here.</td>
<td width="50%" valign="top"><b>Pause at 6.2 mm</b><br><a href="Pictures/ECC_Shaft_1_Marker_Outside.png"><img src="Pictures/ECC_Shaft_1_Marker_Outside.png" width="100%" alt="The shaft cut at 6 mm: a black ring on the support inside"/></a><br>Colour the <b>outer ring</b>. It carries the ceiling that the bearing 626 sits against. The inner part keeps growing, leave it clean.</td>
</tr>
<tr>
<td width="50%" valign="top"><b>Pause at 6.6 mm</b><br><a href="Pictures/ECC_Shaft_2_Marker_Inside.png"><img src="Pictures/ECC_Shaft_2_Marker_Inside.png" width="100%" alt="The shaft cut at 6.4 mm: the inner ring of the support is black now"/></a><br>Two layers later the <b>inner ring</b> is ready too. Colour it.</td>
<td width="50%" valign="top"><b>Afterwards</b><br><a href="Pictures/ECC_Shaft_3_Support_Out.png"><img src="Pictures/ECC_Shaft_3_Support_Out.png" width="100%" alt="The shaft turned over, its support is pulled out of the pocket"/></a><br>Turn it over and pull the support out with pliers. The seat has to be flat all around.</td>
</tr>
</table>

**What has to fit**

| Where | In the model | What goes there |
| :--- | :---: | :--- |
| Thick end, outside | 30.1 mm | SKF 61806, 30 mm bore |
| Thin end, outside | 25.1 mm | SKF 6005, 25 mm bore |
| Pocket at each end | 19.0 mm | SKF 626, 19 mm outside |
| Hole through the middle | 7 mm | Shaft of the needle, 6 mm. It must not touch |

**The thick end isn't in the middle, it's 2 mm off.** That's no mistake. It's what makes the cycloid wobble.

---

## 3. Cycloid

| File | [Cycloid.3mf](Cycloid.3mf)<br>STL: [Cycloid](../STL%20Files/Cycloidal%20Parts/Cycloid.stl)<br>STEP: [Cycloid](../../Step%20Files/Parts/Cycloidal%20Parts/Cycloid.step)<br>Render: [Cycloid](../../../Pictures/FreeCAD%20Renders/Parts/Cycloidal%20Parts/Cycloid.png) |
| :--- | :--- |
| **On the plate** | 1 piece, 80 × 80 × 7 mm |
| **PETG** | 21 g, black or gold |
| **In the file** | 2 walls, 100 % infill, slow, 60 mm/s, the nozzle doesn't cross the walls, no supports, no pauses |

<table>
<tr>
<td width="50%" valign="top"><b>On the plate</b><br><a href="Pictures/Cycloid_Plate.png"><img src="Pictures/Cycloid_Plate.png" width="100%" alt="The cycloid on the print plate, with its bearing seat and ten holes"/></a><br>11 waves on the outside, 10 holes, one big bearing.</td>
<td width="50%" valign="top"><b>With its bearings</b><br><a href="../../../Pictures/Real%20Pictures/Building%20It/Cycloid_with_Bearings.png"><img src="../../../Pictures/Thumbnails/Cycloid_with_Bearings.jpg" width="100%" alt="The cycloid with the bearings 61806 and 626"/></a><br>Painted with a gold Posca marker, with the eccentric and both 626 inside.</td>
</tr>
</table>

**Afterwards:** run a fingernail around the outside. The twelve rollers run on it and feel every bump, so take off blobs and the seam with fine sandpaper. Do that before you paint it, and don't paint the edge too thick.

**What has to fit**

| Where | In the model | What goes there |
| :--- | :---: | :--- |
| Big hole | 42.0 mm | SKF 61806, 42 mm outside |
| Ten holes | 10.9 mm | Output pins with their MR74, 7 mm. They roll around in there |
| Outside | 11 waves | 12 rollers, SKF 625 |

---

## 4. Output disc

| File | [OutputDisc.3mf](OutputDisc.3mf)<br>STL: [Output_disc, with the gear](../STL%20Files/Cycloidal%20Parts/Output_disc.stl)<br>STEP: [Output_disc](../../Step%20Files/Parts/Cycloidal%20Parts/Output_disc.step) · [Spur gear (105 teeth)](../../Step%20Files/Parts/Cycloidal%20Parts/Spur%20gear%20%28105%20teeth%29.step)<br>Render: [Output_disc](../../../Pictures/FreeCAD%20Renders/Parts/Cycloidal%20Parts/Output_disc.png) · [Spur gear (105 teeth)](../../../Pictures/FreeCAD%20Renders/Parts/Cycloidal%20Parts/Spur%20gear%20%28105%20teeth%29.png) |
| :--- | :--- |
| **On the plate** | 1 piece, 86 × 86 × 13 mm, teeth down |
| **PETG** | 39 g, white or black |
| **In the file** | 2 walls, 100 % infill, Bambu standard, up to 300 mm/s, no supports, no pauses |

<table>
<tr>
<td width="50%" valign="top"><b>On the plate</b><br><a href="Pictures/OutputDisc_Plate.png"><img src="Pictures/OutputDisc_Plate.png" width="100%" alt="The output disc on the print plate, its big gear lies on the bed"/></a><br>In the STEP files these are two parts, here they are printed as one.</td>
<td width="50%" valign="top"><b>In the meter</b><br><a href="../../../Pictures/Real%20Pictures/Building%20It/Output_Disc_with_Bearing_6005.jpg"><img src="../../../Pictures/Thumbnails/Output_Disc_with_Bearing_6005.jpg" width="100%" alt="The output disc with its big gear and the bearing 6005 in the top housing"/></a><br>With the 6005 and the ten screws of the pins.</td>
</tr>
</table>

**Afterwards:** take the edge of the first layer off the teeth. Turn a 4 mm drill through the ten holes by hand, the pins should go in with a good push and stand straight.

**What has to fit**

| Where | In the model | What goes there |
| :--- | :---: | :--- |
| Big hole | 47.0 mm | SKF 6005, 47 mm outside |
| Outside of the disc | 70.0 mm | SKF 61814, 70 mm bore |
| Ten holes | 4.0 mm | Output pins, 4 × 20 mm |

---

## 5. Gears of motor 1

| File | [Motor1_GearStack.3mf](Motor1_GearStack.3mf)<br>STL: [33 and 11 teeth](../STL%20Files/Motor1_GearStack%20Parts/MG1_Spur%20gear%20%2833%20and%2011%20teeth%29.stl) · [16](../STL%20Files/Motor1_GearStack%20Parts/MG1_Spur%20gear%20%2816%20teeth%29.stl) · [14](../STL%20Files/Motor1_GearStack%20Parts/MG1_Spur%20gear%20%2814%20teeth%29.stl) · [35](../STL%20Files/Motor1_GearStack%20Parts/MG1_Spur%20gear%20%2835%20teeth%29.stl)<br>STEP: [33](../../Step%20Files/Parts/Motor1_GearStack%20Parts/MG1_Spur%20gear%20%2833%20teeth%29.step) · [11](../../Step%20Files/Parts/Motor1_GearStack%20Parts/MG1_Spur%20gear%20%2811%20teeth%29.step) · [16](../../Step%20Files/Parts/Motor1_GearStack%20Parts/MG1_Spur%20gear%20%2816%20teeth%29.step) · [14](../../Step%20Files/Parts/Motor1_GearStack%20Parts/MG1_Spur%20gear%20%2814%20teeth%29.step) · [35](../../Step%20Files/Parts/Motor1_GearStack%20Parts/MG1_Spur%20gear%20%2835%20teeth%29.step)<br>Render: [33](../../../Pictures/FreeCAD%20Renders/Parts/Motor1_GearStack%20Parts/MG1_Spur%20gear%20%2833%20teeth%29.png) · [11](../../../Pictures/FreeCAD%20Renders/Parts/Motor1_GearStack%20Parts/MG1_Spur%20gear%20%2811%20teeth%29.png) · [16](../../../Pictures/FreeCAD%20Renders/Parts/Motor1_GearStack%20Parts/MG1_Spur%20gear%20%2816%20teeth%29.png) · [14](../../../Pictures/FreeCAD%20Renders/Parts/Motor1_GearStack%20Parts/MG1_Spur%20gear%20%2814%20teeth%29.png) · [35](../../../Pictures/FreeCAD%20Renders/Parts/Motor1_GearStack%20Parts/MG1_Spur%20gear%20%2835%20teeth%29.png) |
| :--- | :--- |
| **On the plate** | 4 gears, all for the triangle |
| **PETG** | 9 g, white or black |
| **In the file** | 2 walls, 100 % infill, Bambu standard, up to 300 mm/s, seam in random places |
| **Supports** | Only the 35 teeth gear, no gap |
| **Pauses** | 6.2 mm |

| Gear | Size | What it does |
| :--- | :---: | :--- |
| 14 teeth, helical | 13 × 13 × 14 mm | Sits on the motor |
| 16 teeth, helical | 14 × 14 × 14 mm | Turns the motion around the corner |
| 33 and 11 teeth | 28 × 28 × 5.9 mm | One piece. The 33 teeth drive the output disc, the 11 teeth turn the gear with the magnet |
| 35 teeth | 37 × 37 × 15 mm | Carries the magnet, so the board knows where the triangle is |

<table>
<tr>
<td width="50%" valign="top"><b>On the plate</b><br><a href="Pictures/Motor1_GearStack_Plate.png"><img src="Pictures/Motor1_GearStack_Plate.png" width="100%" alt="Four gears on the print plate with their names"/></a><br>The 35 teeth gear hangs 6 mm above the bed. Everything under it is support.</td>
<td width="50%" valign="top"><b>Pause at 6.2 mm</b><br><a href="Pictures/Motor1_GearStack_1_Marker.png"><img src="Pictures/Motor1_GearStack_1_Marker.png" width="100%" alt="All gears cut at 6 mm, the support of the 35 teeth gear is black"/></a><br>Colour the <b>whole ring</b> under the 35 teeth. The other gears just go on.</td>
</tr>
<tr>
<td width="50%" valign="top"><b>Afterwards</b><br><a href="Pictures/Motor1_GearStack_2_Support_Off.png"><img src="Pictures/Motor1_GearStack_2_Support_Off.png" width="100%" alt="The 35 teeth gear turned over, its support is lifted off"/></a><br>Take the ring off and check the teeth. A bit of support between two of them is enough to make it stiff.</td>
<td width="50%" valign="top"><b>In the meter</b><br><a href="../../../Pictures/Real%20Pictures/Building%20It/Gears_on_the_Back_Bearing_Holder.png"><img src="../../../Pictures/Thumbnails/Gears_on_the_Back_Bearing_Holder.jpg" width="100%" alt="The back bearing holder in a hand, with all gears in their bearings"/></a><br>The gears of both motors in their bearings.</td>
</tr>
</table>

- **Four small holes** in the 33 teeth gear are closed by a 0.6 mm skin on the side that lay on the bed. Open them with a 2.3 mm drill, by hand. Four pins go through them into the 16 teeth gear.
- Take the edge of the first layer off all teeth with a needle file.

**What has to fit**

| Where | In the model | What goes there |
| :--- | :---: | :--- |
| 14 teeth, one end | 3.2 mm, D-shaped | Motor shaft, 3 mm |
| 14 teeth, other end | 8.0 mm | MR84, 8 mm outside |
| 16 teeth | 4.0 mm | Shaft 4 × 15 mm |
| 33 and 11 teeth | 5.0 mm | Shaft 5 × 10.9 mm |
| 35 teeth, hub | 12.0 mm | SKF 61801, 12 mm bore |
| 35 teeth, thin end | 6.0 mm | MR106ZZ, 6 mm bore |
| 35 teeth, pocket in the hub | 4.0 mm | Magnet 4 × 2 mm |

---

## 6. Gears of motor 2

| File | [Motor2_GearStack.3mf](Motor2_GearStack.3mf)<br>STL: [25 and 16 teeth](../STL%20Files/Motor2_GearStack%20Parts/MG2_Spur%20gear%20%2825%20and%2016%20teeth%29.stl) · [14](../STL%20Files/Motor2_GearStack%20Parts/MG2_Spur%20gear%20%2814%20teeth%29.stl) · [44](../STL%20Files/Motor2_GearStack%20Parts/MG2_Spur%20gear%20%2844%20teeth%29.stl) · [ALT 25](../STL%20Files/Motor2_GearStack%20Parts/MG2_ALTSpur%20gear%20%2825%20teeth%29.stl)<br>STEP: [25](../../Step%20Files/Parts/Motor2_GearStack%20Parts/MG2_Spur%20gear%20%2825%20teeth%2C%20gear%20shaft%29.step) · [16](../../Step%20Files/Parts/Motor2_GearStack%20Parts/MG2_Spur%20gear%20%2816%20teeth%29.step) · [14](../../Step%20Files/Parts/Motor2_GearStack%20Parts/MG2_Spur%20gear%20%2814%20teeth%29.step) · [44](../../Step%20Files/Parts/Motor2_GearStack%20Parts/MG2_Spur%20gear%20%2844%20teeth%29.step) · [ALT 25](../../Step%20Files/Parts/Motor2_GearStack%20Parts/MG2_ALTSpur%20gear%20%2825%20teeth%29.step)<br>Render: [25](../../../Pictures/FreeCAD%20Renders/Parts/Motor2_GearStack%20Parts/MG2_Spur%20gear%20%2825%20teeth%2C%20gear%20shaft%29.png) · [16](../../../Pictures/FreeCAD%20Renders/Parts/Motor2_GearStack%20Parts/MG2_Spur%20gear%20%2816%20teeth%29.png) · [14](../../../Pictures/FreeCAD%20Renders/Parts/Motor2_GearStack%20Parts/MG2_Spur%20gear%20%2814%20teeth%29.png) · [44](../../../Pictures/FreeCAD%20Renders/Parts/Motor2_GearStack%20Parts/MG2_Spur%20gear%20%2844%20teeth%29.png) · [ALT 25](../../../Pictures/FreeCAD%20Renders/Parts/Motor2_GearStack%20Parts/MG2_ALTSpur%20gear%20%2825%20teeth%29.png) |
| :--- | :--- |
| **On the plate** | 4 gears, all for the needle |
| **PETG** | 11 g, white or black |
| **In the file** | 2 walls, 100 % infill, Bambu standard, up to 300 mm/s |
| **Supports** | Only the tall one with 25 and 16 teeth, no gap |
| **Pauses** | 6.2 mm |

| Gear | Size | What it does |
| :--- | :---: | :--- |
| 14 teeth, helical | 13 × 13 × 14 mm | Sits on the motor |
| 25 and 16 teeth | 22 × 22 × 24 mm | One piece: a helical gear on top of a straight one |
| 44 teeth | 37 × 37 × 7.8 mm | Passes the motion on to the needle |
| 25 teeth, the ALT one | 22 × 22 × 8.1 mm | Sits on the shaft of the needle. Has a set screw and the magnet |

<table>
<tr>
<td width="50%" valign="top"><b>On the plate</b><br><a href="Pictures/Motor2_GearStack_Plate.png"><img src="Pictures/Motor2_GearStack_Plate.png" width="100%" alt="Four gears on the print plate with their names"/></a><br>The tall one stands on its hub, with 6 mm of support under the teeth.</td>
<td width="50%" valign="top"><b>Pause at 6.2 mm</b><br><a href="Pictures/Motor2_GearStack_1_Marker.png"><img src="Pictures/Motor2_GearStack_1_Marker.png" width="100%" alt="All gears cut at 6 mm, the support of the tall gear is black"/></a><br>Colour the <b>whole ring</b> of the tall gear. It's narrow, take the thin side of the marker.</td>
</tr>
<tr>
<td width="50%" valign="top"><b>Afterwards</b><br><a href="Pictures/Motor2_GearStack_2_Support_Off.png"><img src="Pictures/Motor2_GearStack_2_Support_Off.png" width="100%" alt="The tall gear turned over, its support ring is lifted off"/></a><br>Take the ring off and clean the teeth.</td>
</tr>
</table>

- **The set screw** of the ALT gear goes into a 2.6 mm hole at the side. Cut the thread with an M3 tap, or carefully with the screw itself. It's 4 mm long at most, so it disappears in the hub.
- **Two versions of the needle gear.** The ALT one in this file needs a needle shaft with a [25.7 mm long thin part](../Turnables/README.md#the-shaft-of-the-needle). The [plain one](#parts-without-a-3mf-file) has no set screw and fits the 22.8 mm of the STEP file.

**What has to fit**

| Where | In the model | What goes there |
| :--- | :---: | :--- |
| 14 teeth, one end | 3.2 mm, D-shaped | Motor shaft, 3 mm |
| 14 teeth, other end | 8.0 mm | MR84, 8 mm outside |
| 25 and 16 teeth, front | 4.0 mm | Shaft 4 × 15 mm |
| 25 and 16 teeth, back | 4.0 mm | Shaft 4 × 10 mm |
| 25 and 16 teeth, hub | 12.0 mm | SKF 61801, 12 mm bore |
| 44 teeth, hub | 17.1 mm | SKF 61803, 17 mm bore |
| ALT 25 teeth, hub | 12.1 mm | SKF 61801, 12 mm bore |
| ALT 25 teeth, middle | 6.0 mm, 5 mm deep, D-shaped at the end | Shaft of the needle |
| ALT 25 teeth, pocket in the hub | 4.0 mm | Magnet 4 × 2 mm |

---

## 7. Motor holders

| File | [MotorHolders.3mf](MotorHolders.3mf)<br>STL: [MotorUnit1Holder](../STL%20Files/Housing%20Parts/MotorUnit1Holder.stl) · [MotorUnit2Holder](../STL%20Files/Housing%20Parts/MotorUnit2Holder.stl)<br>STEP: [MotorUnit1Holder](../../Step%20Files/Parts/Housing%20Parts/MotorUnit1Holder.step) · [MotorUnit2Holder](../../Step%20Files/Parts/Housing%20Parts/MotorUnit2Holder.step)<br>Render: [MotorUnit1Holder](../../../Pictures/FreeCAD%20Renders/Parts/Housing%20Parts/MotorUnit1Holder.png) · [MotorUnit2Holder](../../../Pictures/FreeCAD%20Renders/Parts/Housing%20Parts/MotorUnit2Holder.png) |
| :--- | :--- |
| **On the plate** | 2 pieces, 25 × 25 × 1.8 mm each, at the front of the plate |
| **PETG** | 1.6 g, white or black |
| **In the file** | 2 walls, 100 % infill, slow, 60 mm/s, no supports |
| **Pauses** | 1.2 mm |

The lids over the two motors. They look almost the same, so they have a name on them.

<table>
<tr>
<td width="50%" valign="top"><b>On the plate</b><br><a href="Pictures/MotorHolders_Plate.png"><img src="Pictures/MotorHolders_Plate.png" width="100%" alt="The two motor holders with the letters MU1 and MU2"/></a><br>MU1 has a round cut-out, that's where the MR106ZZ sits.</td>
<td width="50%" valign="top"><b>Pause at 1.2 mm</b><br><a href="Pictures/MotorHolders_1_Marker.png"><img src="Pictures/MotorHolders_1_Marker.png" width="100%" alt="The holders cut at 1 mm, the letters are black"/></a><br>Colour the bottom of the <b>letters</b>. The last layers leave them open, so you can read them later. Here the marker is only paint.</td>
</tr>
</table>

**What has to fit**

| Where | In the model | What goes there |
| :--- | :---: | :--- |
| Four holes each | 1.8 mm | Screws M1.6 × 6 |
| Round cut-out in MU1 | 10.0 mm | MR106ZZ, 10 mm outside |

---

## 8. Connector holders

| File | [PogoPin_2P_Holder_2pieces.3mf](PogoPin_2P_Holder_2pieces.3mf)<br>STL: [PogoPin_2P_Holder](../STL%20Files/Housing%20Parts/PogoPin_2P_Holder.stl)<br>STEP: [PogoPin_2P_Holder](../../Step%20Files/Parts/Housing%20Parts/PogoPin_2P_Holder.step)<br>Render: [PogoPin_2P_Holder](../../../Pictures/FreeCAD%20Renders/Parts/Housing%20Parts/PogoPin_2P_Holder.png) |
| :--- | :--- |
| **On the plate** | 2 pieces, 25 × 32 × 11 mm each |
| **PETG** | 7 g, white or black |
| **In the file** | 1 wall, 100 % infill, Bambu standard, up to 300 mm/s |
| **Supports** | Yes, a small plug under each of the four posts, no gap |
| **Pauses** | 4.2 mm |

They hold the magnetic connectors of the motors in the back housing.

<table>
<tr>
<td width="50%" valign="top"><b>On the plate</b><br><a href="Pictures/PogoPin_2P_Holder_Plate.png"><img src="Pictures/PogoPin_2P_Holder_Plate.png" width="100%" alt="Two connector holders on the print plate"/></a><br>The posts have a pocket underneath for the head of a screw. That's where the supports are.</td>
<td width="50%" valign="top"><b>Pause at 4.2 mm</b><br><a href="Pictures/PogoPin_2P_Holder_1_Marker.png"><img src="Pictures/PogoPin_2P_Holder_1_Marker.png" width="100%" alt="Both holders cut at 4 mm, four small black rings"/></a><br>Four small <b>rings</b>, two on each part. A pointed marker helps.</td>
</tr>
<tr>
<td width="50%" valign="top"><b>Afterwards</b><br><a href="Pictures/PogoPin_2P_Holder_2_Supports_Out.png"><img src="Pictures/PogoPin_2P_Holder_2_Supports_Out.png" width="100%" alt="Both holders turned over, four plugs come out"/></a><br>Pick the plugs out with a needle or a thin screwdriver.</td>
</tr>
</table>

**What has to fit**

| Where | In the model | What goes there |
| :--- | :---: | :--- |
| Holes in the posts | 2.3 mm | Screws M2 × 12 |
| Pockets under the posts | 4.0 mm | Their heads, 3.8 mm |
| Long opening | 4.4 mm wide | Female 2-pin connector, 4 mm |
| Two tiny holes | 1.1 mm | Screws M1.2 × 2, they cut their own thread |

---

## 9. Back bearing holder

| File | [BackBearing_Holder.3mf](BackBearing_Holder.3mf)<br>STL: [BackBearing_Holder](../STL%20Files/Housing%20Parts/BackBearing_Holder.stl)<br>STEP: [BackBearing_Holder](../../Step%20Files/Parts/Housing%20Parts/BackBearing_Holder.step)<br>Render: [BackBearing_Holder](../../../Pictures/FreeCAD%20Renders/Parts/Housing%20Parts/BackBearing_Holder.png) |
| :--- | :--- |
| **On the plate** | 1 piece, 108 × 120 × 5.6 mm, front side down |
| **PETG** | 28 g, white or black |
| **In the file** | 3 walls, 100 % infill, slow, 60 mm/s, no supports, no pauses |

One plate for the back ends of all gears. If its holes sit right, everything runs. That's why it's printed slowly, with three walls.

<table>
<tr>
<td width="50%" valign="top"><b>On the plate</b><br><a href="Pictures/BackBearing_Holder_Plate.png"><img src="Pictures/BackBearing_Holder_Plate.png" width="100%" alt="The back bearing holder on the print plate, every hole has the name of its bearing"/></a><br>Every hole has a 0.6 mm lip at the bottom, so the bearings go in from above and can't fall through.</td>
<td width="50%" valign="top"><b>With its gears</b><br><a href="../../../Pictures/Real%20Pictures/Building%20It/Gears_on_the_Back_Bearing_Holder.png"><img src="../../../Pictures/Thumbnails/Gears_on_the_Back_Bearing_Holder.jpg" width="100%" alt="The back bearing holder in a hand, with all gears in their bearings"/></a><br>All five bearings and all gears.</td>
</tr>
</table>

**Afterwards:** press each bearing in until it touches the lip. Then it's flush with the plastic. If it stands out, there's something under it.

**What has to fit**

| Where | In the model | What goes there |
| :--- | :---: | :--- |
| Three holes | 21.0 mm | SKF 61801, 21 mm outside |
| The biggest hole | 26.0 mm | SKF 61803, 26 mm outside |
| The smallest one | 16.0 mm | SKF 625, 16 mm outside |
| Three holes with a countersink | 3.3 mm | Countersunk screws M3 × 6 |

---

## 10. Back housing

| File | [BottomHousing.3mf](BottomHousing.3mf)<br>STL: [BackHousing](../STL%20Files/Housing%20Parts/BackHousing.stl) · [BackHousing_Black](../STL%20Files/Housing%20Parts/BackHousing_Black.stl)<br>STEP: [BackHousing](../../Step%20Files/Parts/Housing%20Parts/BackHousing.step) · [Mesh](../../Step%20Files/Parts/Housing%20Parts/Mesh.step) · [Logo](../../Step%20Files/Parts/Housing%20Parts/Logo.step) · [Logo (1)](../../Step%20Files/Parts/Housing%20Parts/Logo%20%281%29.step) · [Logo (2)](../../Step%20Files/Parts/Housing%20Parts/Logo%20%282%29.step)<br>Render: [BackHousing](../../../Pictures/FreeCAD%20Renders/Parts/Housing%20Parts/BackHousing.png) · [from the back](../../../Pictures/FreeCAD%20Renders/Parts/Housing%20Parts/BackHousing_Back.png) |
| :--- | :--- |
| **On the plate** | 1 piece, 152 × 152 × 17 mm, outside down. The STEP file is called BackHousing |
| **PETG** | 120 g white, 1 g black |
| **In the file** | 3 walls, 100 % infill, slow, 60 mm/s, no prime tower |
| **Supports** | Yes, only from the bed, no gap |
| **Pauses** | 3.6 mm and 4.2 mm |

**Have ready:** the marker, 4 M2 nuts, and four of the [nut shells](#1-nut-shells).

<table>
<tr>
<td width="50%" valign="top"><b>The first layers</b><br><a href="Pictures/BottomHousing_1_Two_Colours.png"><img src="Pictures/BottomHousing_1_Two_Colours.png" width="100%" alt="The first two layers of the back housing: white with a black mesh and a black signature"/></a><br>The mesh is black for three layers, the signature for two. The air for the sensors comes in through the mesh, so look that its holes are open.</td>
<td width="50%" valign="top"><b>Pause at 3.6 mm</b><br><a href="Pictures/BottomHousing_2_Marker.png"><img src="Pictures/BottomHousing_2_Marker.png" width="100%" alt="The back housing cut at 3.4 mm, ten small black supports at the edge"/></a><br>Ten small supports sit in the pockets of the screw heads, all around the edge. Colour <b>all ten</b>.</td>
</tr>
<tr>
<td width="50%" valign="top"><b>Pause at 4.2 mm</b><br><a href="Pictures/BottomHousing_3_Nuts.png"><img src="Pictures/BottomHousing_3_Nuts.png" width="100%" alt="Four M2 nuts in their shells above their pockets"/></a><br>Put the M2 nuts into their shells and drop them into the four pockets, <b>closed side up</b>. Push them down until they are flush, or the nozzle hits them.</td>
<td width="50%" valign="top"><b>Finished</b><br><a href="Pictures/BottomHousing_Plate.png"><img src="Pictures/BottomHousing_Plate.png" width="100%" alt="The finished back housing on the print plate"/></a><br>Nine big pockets for the magnets, the slot of the 5-pin connector at the top.</td>
</tr>
<tr>
<td width="50%" valign="top"><b>Afterwards</b><br><a href="Pictures/BottomHousing_4_Supports_Out.png"><img src="Pictures/BottomHousing_4_Supports_Out.png" width="100%" alt="The back housing from outside, ten supports come out of the screw pockets"/></a><br>Turn it over and pick the ten supports out of their pockets with a thin screwdriver.</td>
<td width="50%" valign="top"><b>In the meter</b><br><a href="../../../Pictures/Real%20Pictures/PCB/PCB_in_the_Bottom_Housing.jpg"><img src="../../../Pictures/Thumbnails/PCB_in_the_Bottom_Housing.jpg" width="100%" alt="The back housing with the bare board, the magnets and the three connectors"/></a><br>With magnets, connectors and the bare board.</td>
</tr>
</table>

**What has to fit**

| Where | In the model | What goes there |
| :--- | :---: | :--- |
| Nine pockets | 15.0 mm | Magnets 15 × 5 mm |
| Ten holes at the edge | 3.3 mm, pocket 5.6 mm | Screws M3 × 25, head 5.5 mm |
| Four nut pockets | 6.0 mm across | Shells, 5.7 mm, with an M2 nut inside |
| Four holes above them | 2.3 mm | Screws M2 × 12 |
| Slot at the top | 4.1 mm wide | 5-pin connector, 4 mm |
| Two holes next to it | 2.7 mm | Screws M3 × 2, they cut their own thread |

---

## 11. Top housing

| File | [TopHousing.3mf](TopHousing.3mf)<br>STL: [TopHousing](../STL%20Files/Housing%20Parts/TopHousing.stl) · [TopHousing_Black](../STL%20Files/Housing%20Parts/TopHousing_Black.stl) · [TopHousing_Supports](../STL%20Files/Housing%20Parts/TopHousing_Supports.stl)<br>STEP: [TopHousing](../../Step%20Files/Parts/Housing%20Parts/TopHousing.step)<br>Render: [TopHousing](../../../Pictures/FreeCAD%20Renders/Parts/Housing%20Parts/TopHousing.png) · [from the back](../../../Pictures/FreeCAD%20Renders/Parts/Housing%20Parts/TopHousing_Back.png) |
| :--- | :--- |
| **On the plate** | 1 piece, 152 × 152 × 17 mm, face down |
| **PETG** | 203 g white, 4 g black, 17 g for the supports |
| **In the file** | 2 walls, 100 % infill, Bambu standard, up to 300 mm/s, no prime tower |
| **Supports** | Already in the model, 14 pieces, no gap |
| **Pauses** | 4.2 mm, 5.6 mm and 14.4 mm |

The long one, and the one where a mistake hurts the most. **Have ready:** the marker, tweezers, 10 standoffs M3 × 10 and 3 nuts M3.

<table>
<tr>
<td width="50%" valign="top"><b>The first 4 layers, white</b><br><a href="Pictures/TopHousing_1_White.png"><img src="Pictures/TopHousing_1_White.png" width="100%" alt="The first 0.8 mm of the top housing from above: numbers and lines are open"/></a><br>The face lies on the plate. Numbers and lines are left open, and you see them mirrored. The orange discs are the supports, they are part of the model.</td>
<td width="50%" valign="top"><b>Then 2 layers, black</b><br><a href="Pictures/TopHousing_2_Black.png"><img src="Pictures/TopHousing_2_Black.png" width="100%" alt="Two black layers cover the ring with the numbers"/></a><br>From 0.8 to 1.2 mm a black ring covers the numbers from behind. From the front you see it through the openings. After that it goes on in white.</td>
</tr>
<tr>
<td width="50%" valign="top"><b>Pause at 4.2 mm</b><br><a href="Pictures/TopHousing_3_Marker_694.png"><img src="Pictures/TopHousing_3_Marker_694.png" width="100%" alt="Close-up of the two small supports with black tops"/></a><br>Colour the <b>2 small</b> supports. The seats of the NMB 694 get printed on them. The 12 big ones have to grow a bit more, leave them clean.</td>
<td width="50%" valign="top"><b>Pause at 5.6 mm</b><br><a href="Pictures/TopHousing_4_Marker_Rollers.png"><img src="Pictures/TopHousing_4_Marker_Rollers.png" width="100%" alt="All twelve big supports have black tops"/></a><br>Now the <b>12 big</b> ones. The rollers sit on what comes next.</td>
</tr>
<tr>
<td width="50%" valign="top"><b>Pause at 14.4 mm</b><br><a href="Pictures/TopHousing_5_Standoffs_and_Nuts.png"><img src="Pictures/TopHousing_5_Standoffs_and_Nuts.png" width="100%" alt="Ten standoffs and three nuts go into their pockets"/></a><br>Drop <b>10 standoffs</b> into the pockets at the edge and <b>3 nuts</b> into the pockets further inside. All of them have to disappear completely. Take your time, there's no second chance: they get buried now.</td>
<td width="50%" valign="top"><b>Finished</b><br><a href="Pictures/TopHousing_Plate.png"><img src="Pictures/TopHousing_Plate.png" width="100%" alt="The finished top housing on the print plate, from the back"/></a><br>The pockets of the motors and the covered tunnels for their wires are on this side.</td>
</tr>
<tr>
<td width="50%" valign="top"><b>Afterwards</b><br><a href="Pictures/TopHousing_6_Supports_Out.png"><img src="Pictures/TopHousing_6_Supports_Out.png" width="100%" alt="The top housing from the front, the supports are pulled out of the roller pockets"/></a><br>Turn it over and pull all <b>14 supports</b> out towards the front. The numbers are black, and you painted nothing.</td>
<td width="50%" valign="top"><b>With its bearings</b><br><a href="../../../Pictures/Real%20Pictures/Building%20It/Bearing_61814_in_the_Top_Housing.jpg"><img src="../../../Pictures/Thumbnails/Bearing_61814_in_the_Top_Housing.jpg" width="100%" alt="The top housing from the back with the big bearing and the twelve screws around it"/></a><br>The big bearing and the screws of the twelve rollers.</td>
</tr>
</table>

**What has to fit**

| Where | In the model | What goes there |
| :--- | :---: | :--- |
| Big opening at the back | 90.0 mm | SKF 61814, 90 mm outside |
| Twelve pockets at the front | 16.4 mm | SKF 625, 16 mm. They have to spin freely |
| Twelve holes behind them | 5.1 mm | Shafts of the rollers, 5 mm |
| Two seats at the front | 11.0 mm | NMB 694, 11 mm outside |
| One seat at the back | 10.0 mm | MR106ZZ, 10 mm outside |
| Ten hexagon pockets | 5.25 mm across | Standoffs M3 × 10, 5 mm across |
| Three hexagon pockets | 5.8 mm across | Nuts M3, 5.5 mm across |
| Two open slots | 4.2 mm wide | Shafts 4 × 5 mm at the tips of the motor gears |
| Twelve tiny holes | 1.55 mm | Screws M1.6 × 6, they cut their own thread |
| Two small holes | 1.6 mm | Screws M2 × 6, same |

---

## 12. Outer ring

| File | [OuterRing.3mf](OuterRing.3mf)<br>STL: [OuterRing](../STL%20Files/Housing%20Parts/OuterRing.stl)<br>STEP: [OuterRing](../../Step%20Files/Parts/Housing%20Parts/OuterRing.step)<br>Render: [OuterRing](../../../Pictures/FreeCAD%20Renders/Parts/Housing%20Parts/OuterRing.png) |
| :--- | :--- |
| **On the plate** | 1 piece, 158 × 158 × 36 mm, front side down |
| **PETG** | 43 g, white |
| **In the file** | 2 walls, 100 % infill, Bambu standard, up to 300 mm/s, no supports, no pauses |

<table>
<tr>
<td width="50%" valign="top"><b>On the plate</b><br><a href="Pictures/OuterRing_Plate.png"><img src="Pictures/OuterRing_Plate.png" width="100%" alt="The outer ring on the print plate"/></a><br>The widest part. On a 180 mm bed 11 mm are left on every side. The first 1.6 mm have a lip inside, that's the front.</td>
<td width="50%" valign="top"><b>With its first rods</b><br><a href="../../../Pictures/Real%20Pictures/Shafts%20and%20Rods/Brass_Rods_in_the_Outer_Ring.jpg"><img src="../../../Pictures/Thumbnails/Brass_Rods_in_the_Outer_Ring.jpg" width="100%" alt="The white outer ring with the first brass rods in its grooves"/></a><br>The brass rods slide in from the end.</td>
</tr>
</table>

**Afterwards:** try one brass rod in a few grooves. It should slide in with a little push and stay. The openings of the grooves are narrower than the rod, so it can't fall out of the side.

**What has to fit**

| Where | In the model | What goes there |
| :--- | :---: | :--- |
| 120 grooves | 2.5 mm | Brass rods, 2.5 × 36 mm. [Here's how to make them](../Turnables/README.md#120-brass-rods-for-the-ring) |

---

## 13. Triangle

| File | [Tick_1.3mf](Tick_1.3mf)<br>STL: [Tick_1](../STL%20Files/Cycloidal%20Parts/Tick_1.stl)<br>STEP: [Tick_1](../../Step%20Files/Parts/Cycloidal%20Parts/Tick_1.step)<br>Render: [Tick_1](../../../Pictures/FreeCAD%20Renders/Parts/Cycloidal%20Parts/Tick_1.png) |
| :--- | :--- |
| **On the plate** | 1 piece, 41 × 22 × 1 mm, front side down |
| **PETG** | 0.3 g, black or gold |
| **In the file** | 1 wall, 100 % infill, Bambu standard, up to 300 mm/s, no supports, no pauses |

<a href="Pictures/Tick_1_Plate.png"><img src="Pictures/Tick_1_Plate.png" width="560" alt="The triangle on the print plate"/></a>

Five layers, done in a few minutes. The countersinks for the screws are on the side that lies on the bed, because that's the front. Print two, one always gets lost.

**What has to fit**

| Where | In the model | What goes there |
| :--- | :---: | :--- |
| Two holes | 2.2 mm, countersunk | Countersunk screws M2 × 3 |

---

## Jigs

Not a part of the meter, but you need them to make its metal parts. The [Shaft_Shaper_5mm](../Turnables/README.md#twelve-shafts-for-the-rollers) gives the roller shafts their length and their flat. The [Rod_Finalizer_2d5mm](../Turnables/README.md#120-brass-rods-for-the-ring) holds a brass rod in the bench drill.

| File | [Jigs.3mf](Jigs.3mf)<br>STL: [Rod_Finalizer, Part1](../STL%20Files/Jigs/Rod_Finalizer_2d5mm_Part1.stl) · [Rod_Finalizer, Part2](../STL%20Files/Jigs/Rod_Finalizer_2d5mm_Part2.stl) · [Shaft_Shaper_5mm](../STL%20Files/Jigs/Shaft_Shaper_5mm.stl) |
| :--- | :--- |
| **On the plate** | Rod_Finalizer, 19 × 15 × 35.8 mm, both halves in one print. Shaft_Shaper, 13 × 11 × 17.2 mm |
| **PETG** | 8.3 g and 2 g, any colour |
| **In the file** | 2 walls, 100 % infill, Bambu standard, up to 300 mm/s, no supports |
| **Pauses** | 18.0 mm |

The two halves of the Rod_Finalizer are printed together, with the cylinder pointing up. There's a gap of 0.2 mm between them, but one half of the cylinder stands right on top of the thin half. That's where the marker comes in: the ink keeps them apart, and you don't need any supports.

<table>
<tr>
<td width="50%" valign="top"><b>On the plate</b><br><a href="Pictures/Jigs_Plate.png"><img src="Pictures/Jigs_Plate.png" width="100%" alt="The Rod_Finalizer with its cylinder pointing up, and the Shaft_Shaper"/></a><br>The thin half is at the front.</td>
<td width="50%" valign="top"><b>Pause at 18.0 mm</b><br><a href="Pictures/Jigs_1_Marker.png"><img src="Pictures/Jigs_1_Marker.png" width="100%" alt="The top of the thin half is black, the thick half stays clean"/></a><br>Colour the whole top of the <b>thin half</b>, right up to the gap. Keep the thick half clean, the cylinder has to stick to it. Half a minute to dry, then Resume.</td>
</tr>
<tr>
<td width="50%" valign="top"><b>Afterwards</b><br><a href="Pictures/Jigs_2_Apart.png"><img src="Pictures/Jigs_2_Apart.png" width="100%" alt="The thin half is pulled off, its top is black"/></a><br>Pull the thin half off. If the first layer holds them together, push a knife into the gap.</td>
</tr>
</table>

- **How many?** One set is enough. With two or three Rod_Finalizers the 120 rods go faster: clone it in Bambu Studio, one pause does all of them.
- **Measure the Shaft_Shaper.** Its height is the length of the roller shafts, so it has to be 17.2 mm.

**What has to fit**

| Where | In the model | What goes there |
| :--- | :---: | :--- |
| Rod_Finalizer, groove | 2.6 mm | Brass rod, 2.5 mm |
| Rod_Finalizer, six holes | 2.3 mm | Screws M2 × 12 |
| Rod_Finalizer, pockets in the thick half | 4.3 mm across | M2 nuts, 4 mm across |
| Rod_Finalizer, cylinder | 13 mm | The chuck of the bench drill, it has to open that far |
| Shaft_Shaper, hole | 5.1 mm | Aluminium shaft, 5 mm |

---

## Parts without a 3MF file

One spare part only exists as an STL file. It already lies the right way on the bed.

| Part | Qty | Size | PETG | How to print it |
| :--- | :---: | :---: | :---: | :--- |
| [MG2_Spur gear (25 teeth)](../STL%20Files/Motor2_GearStack%20Parts/MG2_Spur%20gear%20%2825%20teeth%29.stl) | instead of the ALT gear | 22 × 22 × 8.6 mm | 1.7 g | Like the other gears, supports from the bed under the teeth |

Layers, temperatures and flow are the same as [above](#settings).

---

## When something doesn't fit

| What happens | What helps |
| :--- | :--- |
| A bearing doesn't want to go in | Scrape the edge of the hole with a knife. Then press it in with a vice, slow and straight. **Never hammer a bearing** |
| All holes are too small | Set `X-Y hole compensation` to 0.05 mm and print the [eccentric shaft](#2-eccentric-shaft) again. When it fits, use the same value for the rest |
| A bearing falls out | A thin film of B7000 around the outside, nothing inside |
| A gear feels stiff | Look for support or a thick first layer between the teeth, and take it off with a needle file |
| A support doesn't come off | Not enough ink. Cut around it with a knife and lever it out with a small screwdriver |
| A seat isn't flat | The marker went over the edge, or the pause was missing. Scrape it flat, or print it again if it's the eccentric shaft |
| A nut or standoff sticks out at the pause | Take it out and clean the pocket. Never press Resume while something sticks out |
