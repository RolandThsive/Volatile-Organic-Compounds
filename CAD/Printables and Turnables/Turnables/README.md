# Turnables

Every piece of metal in the VOC Meter that you make yourself: 28 shafts, 120 brass rods, the needle and its shaft. With a drawing of each one, the STEP file, and pictures of every step.

[Back to Printables and Turnables](../README.md) · [Main README](../../../README.md) · [Hardware list](../../../README.md#hardware) · [The 3D prints, file by file](../Bambu%203MF%20files/README.md)

**On this page:** [The parts](#the-parts) · [Where they go](#where-they-go) · [The lathe](#the-lathe) · [The six cuts](#the-six-cuts) · [Straight shafts](#straight-shafts) · [Output pins](#ten-output-pins) · [Roller shafts](#twelve-shafts-for-the-rollers) · [Brass rods](#120-brass-rods-for-the-ring) · [Shaft of the needle](#the-shaft-of-the-needle) · [Needle](#the-needle) · [No lathe?](#no-lathe)

---

## The parts

| Part | Qty | Size | Made from | What it does | Files |
| :--- | :---: | :---: | :--- | :--- | :---: |
| 4x5_Shaft | 2 | 4 × 5 mm | 4 mm rod | Tips of the two motor gears | [Drawing](Drawings/4x5_Shaft.png) · [STEP](../../Step%20Files/Hardware/Fasteners/Shafts/4x5_Shaft.step) |
| 4x10_Shaft | 1 | 4 × 10 mm | 4 mm rod | Back end of the needle's gear shaft | [Drawing](Drawings/4x10_Shaft.png) · [STEP](../../Step%20Files/Hardware/Fasteners/Shafts/4x10_Shaft.step) |
| 4x15_Shaft | 2 | 4 × 15 mm | 4 mm rod | Front ends of the two gear shafts | [Drawing](Drawings/4x15_Shaft.png) · [STEP](../../Step%20Files/Hardware/Fasteners/Shafts/4x15_Shaft.step) |
| 4x20_Shaft | 10 | 4 × 20 mm, M2 | 4 mm rod | Output pins, they carry the MR74 bearings | [Drawing](Drawings/4x20_Shaft.png) · [STEP](../../Step%20Files/Hardware/Fasteners/Shafts/4x20_Shaft.step) |
| 5x10d9_Shaft | 1 | 5 × 10.9 mm | 5 mm rod | Back end of the triangle's gear shaft | [Drawing](Drawings/5x10d9_Shaft.png) · [STEP](../../Step%20Files/Hardware/Fasteners/Shafts/5x10d9_Shaft.step) |
| 5x20_shaft | 12 | 5 × 17.2 mm, M3, one flat | 5 × 20 mm shaft with M3 thread | Rollers | [Drawing](Drawings/5x20_shaft.png) · [STEP](../../Step%20Files/Hardware/Fasteners/Shafts/5x20_shaft.step) |
| m2d5x30 | 120 | 2.5 × 36 mm | 18 brass rods of 300 mm | One in each groove of the outer ring | [Drawing](Drawings/m2d5x30.png) · [STEP](../../Step%20Files/Parts/Housing%20Parts/m2d5x30.step) |
| Tick2_rod | 1 | 11.4 and 6 mm, 32.7 mm long | 12 mm rod | Shaft of the needle | [Drawing](Drawings/Tick2_rod.png) · [STEP](../../Step%20Files/Parts/Cycloidal%20Parts/Tick2_rod.step) |
| Tick_2 | 1 | 3 × 90 mm | 3 mm copper rod | The needle | [Drawing](Drawings/Tick_2.png) · [STEP](../../Step%20Files/Parts/Cycloidal%20Parts/Tick_2.step) |

**To print:** all nine drawings are in [one PDF](Drawings/All_Shaft_Drawings.pdf), A4. The code on each sheet opens the STEP file.

> [!TIP]
> The 4 and 5 mm shafts also exist ready-made, hollow and with a thread inside. Then you only have to shorten the twelve for the rollers and one 5 mm shaft to 10.9 mm. The STEP files show that kind.

---

## Where they go

Same colour, same shaft. On the left you look at the face, on the right at the back.

| From the front | From the back |
| :---: | :---: |
| <a href="Pictures/Where_They_Go_Front.png"><img src="Pictures/Where_They_Go_Front.png" width="440" alt="See-through mechanism from the front with every shaft in its own colour: ten output pins, twelve rollers, the needle and its shaft, and the front ends of the gear shafts"/></a> | <a href="Pictures/Where_They_Go_Back.png"><img src="Pictures/Where_They_Go_Back.png" width="440" alt="The same from the back: the back ends of the two gear shafts, the output pins and the rollers"/></a> |

**The only size that really matters is the diameter.** Every one of these shafts carries a bearing.

| Shaft | Has to slide into | Hole |
| :--- | :--- | :---: |
| 4x5, 4x15, 4x20 | MR84, NMB 694, MR74 | 4 mm |
| 5x10d9, 5x20 | SKF 625 | 5 mm |
| Tick2_rod, thin part | SKF 626 | 6 mm |

By hand, without force and without play. So buy **ground rod** (silver steel, or drawn brass and aluminium that you've measured), and there's nothing left to turn on the outside. Too thick by a hair? Put fine sandpaper around a flat file and hold that against the spinning rod.

---

## The lathe

A small one is enough. Everything here fits into a mini lathe. The one in the pictures is in [Miscellaneous Stuff](../../Miscellaneous%20Stuff/README.md), as STEP files.

<a href="Pictures/Lathe.png"><img src="Pictures/Lathe.png" width="100%" alt="A small lathe with names: headstock, three-jaw chuck, your part, turning tool, tool post, twist drill, drill chuck, tailstock and bed"/></a>

> [!WARNING]
> - **Take the key out of the chuck** before you switch on. Every single time.
> - Safety glasses on. No gloves, no long sleeves, nothing that hangs down.
> - Switch off before you measure, and never pull chips away with your fingers.

| Material | 12 mm thick | 3 to 6 mm thick |
| :--- | :---: | :---: |
| Brass, aluminium, copper | about 1500 rpm | as fast as a mini lathe goes |
| Steel, with a drop of oil | about 800 rpm | about 1500 rpm |

Take off 0.3 mm per pass, and only 0.05 to 0.1 mm in the last one. The tip of the tool has to be exactly as high as the middle of the part.

---

## The six cuts

All shafts are made with these six. The red arrow shows where the tool goes, orange is what gets cut off.

<table>
<tr>
<td width="33%" valign="top"><b>1. Clamp</b><br><a href="Pictures/Cut_1_Clamp.png"><img src="Pictures/Cut_1_Clamp.png" width="100%" alt="The key in the three-jaw chuck, a thin rod sticks out of the jaws"/></a><br>Push the rod in from the front and let only as much stick out as you need, about 10 mm more than the part is long. Tighten it, key out.</td>
<td width="33%" valign="top"><b>2. Face</b><br><a href="Pictures/Cut_2_Face.png"><img src="Pictures/Cut_2_Face.png" width="100%" alt="The tool cuts across the end of the rod"/></a><br>Move the tool across the end, from the outside to the middle. Now the end is flat, and you can measure from it.</td>
<td width="33%" valign="top"><b>3. Drill</b><br><a href="Pictures/Cut_3_Drill.png"><img src="Pictures/Cut_3_Drill.png" width="100%" alt="A twist drill in the tailstock goes into the rod, which is cut open to show the hole"/></a><br>The part turns, the drill stands still. Start with a centre drill, or the thin one walks off. Pull it out often to get rid of the chips.</td>
</tr>
<tr>
<td width="33%" valign="top"><b>4. Tap</b><br><a href="Pictures/Cut_4_Tap.png"><img src="Pictures/Cut_4_Tap.png" width="100%" alt="A tap with a handle in the hole of the rod"/></a><br><b>Switch the lathe off</b> and turn the tap by hand. Half a turn in, a quarter back, with a drop of oil. Thin taps break when you hurry.</td>
<td width="33%" valign="top"><b>5. Chamfer</b><br><a href="Pictures/Cut_5_Chamfer.png"><img src="Pictures/Cut_5_Chamfer.png" width="100%" alt="A tool at 45 degrees breaks the edge of the rod"/></a><br>Break the edge by 0.2 mm. Without that the bearings don't want to go on.</td>
<td width="33%" valign="top"><b>6. Part off</b><br><a href="Pictures/Cut_6_Part_Off.png"><img src="Pictures/Cut_6_Part_Off.png" width="100%" alt="A thin blade cuts the finished piece off the rod"/></a><br>A third of the speed, a drop of oil, slowly. Leave it 0.3 mm too long, turn it around, face it to length and chamfer the second end.</td>
</tr>
</table>

---

## Straight shafts

**4x5, 4x10, 4x15 and 5x10.9.** They only differ in length. Cuts 1, 2, 5 and 6 are enough, because nothing gets screwed into them and a solid pin works just as well as a hollow one.

| | |
| :---: | :---: |
| <a href="Drawings/4x5_Shaft.png"><img src="Drawings/4x5_Shaft.png" width="430" alt="Drawing of the 4 × 5 mm shaft"/></a> | <a href="Drawings/4x10_Shaft.png"><img src="Drawings/4x10_Shaft.png" width="430" alt="Drawing of the 4 × 10 mm shaft"/></a> |
| **4x5_Shaft**, 2 pieces · [4x5_Shaft.step](../../Step%20Files/Hardware/Fasteners/Shafts/4x5_Shaft.step) | **4x10_Shaft**, 1 piece · [4x10_Shaft.step](../../Step%20Files/Hardware/Fasteners/Shafts/4x10_Shaft.step) |
| <a href="Drawings/4x15_Shaft.png"><img src="Drawings/4x15_Shaft.png" width="430" alt="Drawing of the 4 × 15 mm shaft"/></a> | <a href="Drawings/5x10d9_Shaft.png"><img src="Drawings/5x10d9_Shaft.png" width="430" alt="Drawing of the 5 × 10.9 mm shaft"/></a> |
| **4x15_Shaft**, 2 pieces · [4x15_Shaft.step](../../Step%20Files/Hardware/Fasteners/Shafts/4x15_Shaft.step) | **5x10d9_Shaft**, 1 piece · [5x10d9_Shaft.step](../../Step%20Files/Hardware/Fasteners/Shafts/5x10d9_Shaft.step) |

**No lathe?** Saw them off 1 mm too long and file the ends flat. Hold the shaft in a drill for that, so the end gets square.

---

## Ten output pins

**4x20_Shaft**, 10 pieces · [4x20_Shaft.step](../../Step%20Files/Hardware/Fasteners/Shafts/4x20_Shaft.step)

<a href="Drawings/4x20_Shaft.png"><img src="Drawings/4x20_Shaft.png" width="760" alt="Drawing of the 4 × 20 mm output pin with its M2 thread"/></a>

All six cuts, in this order:

1. Clamp the 4 mm rod with 30 mm sticking out and face it.
2. Drill 1.6 mm, 8 mm deep, and tap **M2**, 7 mm deep. Chamfer the edge.
3. Part it off at 20.3 mm.
4. Turn it around, face it to 20 mm, and drill, tap and chamfer this end too.

An M2 × 6 goes into the back of every pin. The front only needs its thread in the two pins that carry the triangle, but then you'd have to remember which two.

---

## Twelve shafts for the rollers

**5x20_shaft**, 12 pieces · [5x20_shaft.step](../../Step%20Files/Hardware/Fasteners/Shafts/5x20_shaft.step) · Jig: [Shaft_Shaper_5mm.stl](../STL%20Files/Jigs/Shaft_Shaper_5mm.stl)

<a href="Drawings/5x20_shaft.png"><img src="Drawings/5x20_shaft.png" width="760" alt="Drawing of the roller shaft, 17.2 mm long with a flat on one side"/></a>

They are 17.2 mm long with a flat on one side. Nobody sells that, so they are made from 5 × 20 mm aluminium shafts with an M3 thread inside. No lathe needed, but a LOT of filing. The printed jig makes sure that all twelve come out the same.

<table>
<tr>
<td width="50%" valign="top"><b>1. Into the jig</b><br><a href="Pictures/Roller_Shaft_1_Into_the_Jig.png"><img src="Pictures/Roller_Shaft_1_Into_the_Jig.png" width="100%" alt="The shaft in the blue jig in a vice, 2.8 mm stick out at the top"/></a><br>Push a shaft in until it's flush at the bottom, and clamp the jig in a vice. What sticks out is too much.</td>
<td width="50%" valign="top"><b>2. Saw</b><br><a href="Pictures/Roller_Shaft_2_Saw.png"><img src="Pictures/Roller_Shaft_2_Saw.png" width="100%" alt="A jeweller's saw cuts the shaft right above the jig"/></a><br>Saw it off with a jeweller's saw, just above the jig.</td>
</tr>
<tr>
<td width="50%" valign="top"><b>3. File it flush</b><br><a href="Pictures/Roller_Shaft_3_File_Flush.png"><img src="Pictures/Roller_Shaft_3_File_Flush.png" width="100%" alt="The flat side of a half-round file on top of the jig"/></a><br>Flat side of a half-round file, until it touches the jig everywhere. Now the shaft is exactly as long as the top housing is thick.</td>
<td width="50%" valign="top"><b>4. Jig on its side</b><br><a href="Pictures/Roller_Shaft_4_Jig_on_Its_Side.png"><img src="Pictures/Roller_Shaft_4_Jig_on_Its_Side.png" width="100%" alt="The jig lies on its side, the shaft peeks out of a window"/></a><br>Lay the jig down. The wall of the shaft peeks out of a window, and that has to go.</td>
</tr>
<tr>
<td width="50%" valign="top"><b>5. Flat, coarse</b><br><a href="Pictures/Roller_Shaft_5_Flat_Coarse.png"><img src="Pictures/Roller_Shaft_5_Flat_Coarse.png" width="100%" alt="The half-round file on the shaft in the window"/></a><br>Start with the half-round file. Aluminium clogs it, so brush it now and then.</td>
<td width="50%" valign="top"><b>6. Flat, fine</b><br><a href="Pictures/Roller_Shaft_6_Flat_Fine.png"><img src="Pictures/Roller_Shaft_6_Flat_Fine.png" width="100%" alt="A flat needle file finishes the flat"/></a><br>Finish with a flat needle file, until the jig doesn't let you go any further. Gently: only 0.1 mm of wall is left over the thread.</td>
</tr>
<tr>
<td width="50%" valign="top"><b>7. Push it out</b><br><a href="Pictures/Roller_Shaft_7_Push_Out.png"><img src="Pictures/Roller_Shaft_7_Push_Out.png" width="100%" alt="A pin punch pushes the shaft out of the jig"/></a><br>Push the shaft out with a pin punch and clean the thread with an M3 tap or screw.</td>
<td width="50%" valign="top"><b>8. Press the bearing on</b><br><a href="Pictures/Roller_Shaft_8_Press_the_Bearing.png"><img src="Pictures/Roller_Shaft_8_Press_the_Bearing.png" width="100%" alt="A magnet holds the bearing on the jaw of the vice while the shaft is pressed in"/></a><br>A magnet holds the SKF 625 on the jaw. Press the <b>round end</b> in with the vice, slow and straight, until it's flush with the bearing.</td>
</tr>
</table>

Then do that eleven more times. Without the flat, the shaft would end up 0.9 mm inside the big bearing. With it, the shaft sits exactly against the bearing and can't turn any more.

> [!WARNING]
> Never hammer a bearing.

**With a lathe** you can skip steps 1 to 3: face the shaft to 17.2 mm. The flat still needs the jig.

---

## 120 brass rods for the ring

**m2d5x30**, 120 pieces · [m2d5x30.step](../../Step%20Files/Parts/Housing%20Parts/m2d5x30.step) · Jig: [Part 1](../STL%20Files/Jigs/Rod_Finalizer_2d5mm_Part1.stl) and [Part 2](../STL%20Files/Jigs/Rod_Finalizer_2d5mm_Part2.stl)

<a href="Drawings/m2d5x30.png"><img src="Drawings/m2d5x30.png" width="760" alt="Drawing of the brass rod, 2.5 mm thick and 36 mm long"/></a>

The jig is two printed halves, six M2 × 12 screws and six M2 nuts. It turns a bench drill into a lathe, and it's 35.8 mm long, so every rod comes out at 36 mm. No measuring needed.

<table>
<tr>
<td width="50%" valign="top"><b>1. Cut</b><br><a href="Pictures/Brass_Rod_1_Cut.png"><img src="Pictures/Brass_Rod_1_Cut.png" width="100%" alt="Side cutters cut a long brass rod into pieces"/></a><br>Cut each 300 mm rod into 7 pieces. They are a few millimeters too long, and that's good.</td>
<td width="50%" valign="top"><b>2. Into the jig</b><br><a href="Pictures/Brass_Rod_2_Into_the_Jig.png"><img src="Pictures/Brass_Rod_2_Into_the_Jig.png" width="100%" alt="A piece of brass rod between the two halves of the jig, a screw above it"/></a><br>Put a piece between the two halves and tighten the screws. Four of the six are enough, as you can see on the real ones.</td>
</tr>
<tr>
<td width="50%" valign="top"><b>3. Into the drill</b><br><a href="Pictures/Brass_Rod_3_Into_the_Drill.png"><img src="Pictures/Brass_Rod_3_Into_the_Drill.png" width="100%" alt="The head of a bench drill, its chuck holds the round neck of the jig"/></a><br>The round neck goes straight into the chuck of the bench drill.</td>
<td width="50%" valign="top"><b>4. File</b><br><a href="Pictures/Brass_Rod_4_File.png"><img src="Pictures/Brass_Rod_4_File.png" width="100%" alt="The spinning jig is lowered onto a file that lies in a vice"/></a><br>Clamp a half-round file under it, flat side up. Lower the spinning rod onto it until the end is flat. Turn the rod around, push the finished end flush with the neck, and go down until the jig almost touches the file.</td>
</tr>
<tr>
<td width="50%" valign="top"><b>5. Done</b><br><a href="Pictures/Brass_Rod_5_Done.png"><img src="Pictures/Brass_Rod_5_Done.png" width="100%" alt="The finished rod next to the jig"/></a><br>36 mm, with two clean ends. 119 to go.</td>
<td width="50%" valign="top"><b>The real ones</b><br><a href="../../../Pictures/Real%20Pictures/Shafts%20and%20Rods/Finalizer_Jigs_and_Brass_Rod.jpg"><img src="../../../Pictures/Thumbnails/Finalizer_Jigs_and_Brass_Rod_Wide.jpg" width="100%" alt="Three finalizer jigs with a rod in each, next to a long brass rod"/></a><br>Print two or three jigs, that saves a lot of time.</td>
</tr>
</table>

| The file in the vice | In the ring |
| :---: | :---: |
| <a href="../../../Pictures/Real%20Pictures/Shafts%20and%20Rods/Vice_File_and_Outer_Ring.jpg"><img src="../../../Pictures/Thumbnails/Vice_File_and_Outer_Ring.jpg" width="330" alt="A half-round file clamped in a vice with its flat side up"/></a> | <a href="../../../Pictures/Real%20Pictures/Shafts%20and%20Rods/Brass_Rods_in_the_Outer_Ring.jpg"><img src="../../../Pictures/Thumbnails/Brass_Rods_in_the_Outer_Ring.jpg" width="330" alt="The white outer ring with the first brass rods in its grooves"/></a> |

> [!WARNING]
> Wear safety glasses for this one, and keep the file clamped. Never hold it by hand under the drill.

---

## The shaft of the needle

**Tick2_rod**, 1 piece · [Tick2_rod.step](../../Step%20Files/Parts/Cycloidal%20Parts/Tick2_rod.step)

<a href="Drawings/Tick2_rod.png"><img src="Drawings/Tick2_rod.png" width="760" alt="Drawing of the needle shaft: a head of 11.4 mm with a cross hole, and a thin part of 6 mm with a flat"/></a>

The only part that really wants a lathe. Start with a **12 mm rod** of aluminium, brass or steel.

**25.7 or 22.8 mm?** The thin part is 25.7 mm long for the gear that comes with the 3MF file, `MG2_ALTSpur gear (25 teeth)`. It grips the shaft 5 mm deep and has a set screw. In the STEP file it's 22.8 mm, that fits the plain [`MG2_Spur gear (25 teeth)`](../STL%20Files/Motor2_GearStack%20Parts/MG2_Spur%20gear%20%2825%20teeth%29.stl), which is only pushed or glued on.

The one with 25.7 mm as a STEP file, if somebody else turns it for you: [Tick2_rod_Long.step](../../Miscellaneous%20Stuff/Tick2_rod_Long.step).

**All the steps as a 3D animation**, on the lathe and the bench drill, in five parts: [Tick2_rod_Making_AllParts_compressed.glb](../../GLTF%20Files/3D_models/Tick2_rod_Making_AllParts_compressed.glb). GitHub can't show it, but [the viewer can](../../GLTF%20Files/README.md#how-to-look-at-them). The finished rod is a model too: [Tick2_rod.glb](../../GLTF%20Files/3D_models/Tick2_rod.glb).

<a href="../../GLTF%20Files/3D_models/Tick2_rod_Making_AllParts_compressed.glb"><img src="../../GLTF%20Files/Posters/Tick2_rod_Making_AllParts_compressed.webp" width="520" alt="3D model of a mini lathe and a bench drill on a wooden table, with a brass rod, the needle and its gear"/></a>

<table>
<tr>
<td width="50%" valign="top"><b>1. Turn the head</b><br><a href="Pictures/Needle_Shaft_1_Head.png"><img src="Pictures/Needle_Shaft_1_Head.png" width="100%" alt="The tool turns a 12 mm rod down to 11.4 mm"/></a><br>Let 45 mm stick out and face the end. Turn 36 mm of it down to <b>11.4 mm</b>.</td>
<td width="50%" valign="top"><b>2. Turn the thin part</b><br><a href="Pictures/Needle_Shaft_2_Thin_Part.png"><img src="Pictures/Needle_Shaft_2_Thin_Part.png" width="100%" alt="The tool turns the front part down to 6 mm"/></a><br>Turn the first <b>25.7 mm</b> down to <b>6 mm</b>. Stop at 6.1, measure, and take the rest in two light cuts. Try an SKF 626 on it while the part is still clamped.</td>
</tr>
<tr>
<td width="50%" valign="top"><b>3. Part it off</b><br><a href="Pictures/Needle_Shaft_3_Part_Off.png"><img src="Pictures/Needle_Shaft_3_Part_Off.png" width="100%" alt="A thin blade cuts the part off behind the head"/></a><br>Break the edge of the thin end, 0.3 mm. Then part it off, <b>7.3 mm</b> behind the step.</td>
<td width="50%" valign="top"><b>4. Turn it around</b><br><a href="Pictures/Needle_Shaft_4_Turn_Around.png"><img src="Pictures/Needle_Shaft_4_Turn_Around.png" width="100%" alt="The part is clamped on its thin side with a strip of copper around it"/></a><br>Clamp it on the thin part, with a strip of thin copper around it. Face the head to <b>7 mm</b> and round its edge with a file, about 1 mm.</td>
</tr>
<tr>
<td width="50%" valign="top"><b>5. Drill the cross hole</b><br><a href="Pictures/Needle_Shaft_5_Cross_Hole.png"><img src="Pictures/Needle_Shaft_5_Cross_Hole.png" width="100%" alt="The head of a bench drill drills through the head of the shaft, which lies in a machine vice"/></a><br>Off to the bench drill. Lay the part into the vice with some air under it, mark the middle <b>3.5 mm</b> from the step with a centre punch and drill <b>3 mm</b> all the way through.</td>
<td width="50%" valign="top"><b>6. File the flat</b><br><a href="Pictures/Needle_Shaft_6_Flat.png"><img src="Pictures/Needle_Shaft_6_Flat.png" width="100%" alt="A needle file on the end of the shaft, a 3 mm rod stands upright in the cross hole"/></a><br>Put any 3 mm rod into the hole and turn the shaft until it stands upright. File the last <b>3 mm</b> flat, until <b>4.5 mm</b> are left. If the jaws stand at that height, they stop the file for you.</td>
</tr>
</table>

**How do I hit the middle in step 5?** Lay a thin steel ruler on the round head and lower the tip of the drill onto it. If the ruler stays level, you're exactly in the middle. If it tips, move the vice.

<table>
<tr>
<td width="100%" valign="top"><b>7. Put it together</b><br><a href="Pictures/Needle_Shaft_7_Put_Together.png"><img src="Pictures/Needle_Shaft_7_Put_Together.png" width="100%" alt="The needle goes through the head, the gear goes onto the flat end and a set screw holds it"/></a><br>The needle goes through the hole, <b>65 mm</b> on the side that points. The gear goes onto the flat, and an M3 set screw holds it, 4 mm long at most. If the needle is loose, a tiny drop of B7000 holds it.</td>
</tr>
</table>

> [!NOTE]
> The needle shaft goes in from the front, through the two SKF 626. The gear comes on from the back afterwards. [Here's the whole assembly.](../README.md#5-gears)

---

## The needle

**Tick_2**, 1 piece · [Tick_2.step](../../Step%20Files/Parts/Cycloidal%20Parts/Tick_2.step)

<a href="Drawings/Tick_2.png"><img src="Drawings/Tick_2.png" width="760" alt="Drawing of the needle: a copper rod of 3 × 90 mm with two points"/></a>

<table>
<tr>
<td width="100%" valign="top"><b>Turn the points</b><br><a href="Pictures/Needle_Point.png"><img src="Pictures/Needle_Point.png" width="100%" alt="The tool cuts a long cone onto the end of a thin copper rod"/></a><br>Cut the copper rod to 90 mm and push it into the chuck until <b>20 mm</b> stick out. Turn the top slide by <b>5°</b> and start at the tip. Go back to the tip after every cut and take 0.2 mm more, until the cone is <b>17 mm</b> long. Then the other end.</td>
</tr>
</table>


- Copper is soft and sticky: sharp tool, a drop of oil, and don't push.
- **No lathe?** Clamp the rod in a drill and hold a flat file against it while it spins. It's a pointer, nobody measures it.
- Polish it, then round the tips a little. You'll touch it more often than you think.

---

## No lathe?

Almost everything works without one:

| Part | Without a lathe |
| :--- | :--- |
| 4 and 5 mm shafts | Buy them ready-made, or saw and file them |
| Rollers | The jig, a vice, a saw and files. That's the normal way |
| Brass rods | The jig and a bench drill. That's the normal way too |
| Needle | A drill and a file |
| Shaft of the needle | A 6 mm rod with the same flat, and a printed hub with two holes: one for the rod with a set screw, one for the needle. Or print the whole shaft: [`Tick2_rod_Long.stl`](../STL%20Files/Cycloidal%20Parts/Tick2_rod_Long.stl), but nobody has tested it yet |

**Is a shaft straight?** Roll it over a glass plate and listen. A bent one rattles.
