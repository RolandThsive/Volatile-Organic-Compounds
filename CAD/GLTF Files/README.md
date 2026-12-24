# 3D models for the web

35 GLB models: the whole meter, its mechanism, every housing part, every bearing, the board, and how the shafts and rods are made. They are the ones from the blog post, and most of them move.

[Back to the main README](../../README.md) · [STEP files](../Step%20Files) · [STL files and printing](../Printables%20and%20Turnables/README.md)

---

## How to look at them

GitHub can't show GLB files. There are three easy ways:

- **On your computer, all of them at once:** open a terminal in this folder (`CAD/GLTF Files`) and type
  ```
  python -m http.server
  ```
  Then open <http://localhost:8000/Viewer/> in your browser. The [viewer](Viewer/index.html) has a button for every animation. It needs the internet, because it loads Google's [model-viewer](https://modelviewer.dev/).
- **One of them:** download it and import it into Blender, or drop it into the [model-viewer editor](https://modelviewer.dev/editor/).
- **On the blog:** the post about this meter on [RO'H'BOTS](https://ro-h-bots.blogspot.com/) shows all of them, interactively.

---

## The meter

The whole meter has two animations, one for each tick.

| Whole meter | Whole mechanism | Tick 1, cycloid |
| :---: | :---: | :---: |
| <a href="3D_models/Assembly_VOC_Meter_Animated_compressed.glb"><img src="Posters/Assembly_VOC_Meter_Animated_compressed.webp" width="250" alt="The whole meter"/></a> | <a href="3D_models/VOC_Mechanisms_1_and_2_sweep_compressed.glb"><img src="Posters/VOC_Mechanisms_1_and_2_sweep_compressed.webp" width="250" alt="The whole mechanism"/></a> | <a href="3D_models/VOC_Mechanism_1_motor1_cycloid_sweep_compressed.glb"><img src="Posters/VOC_Mechanism_1_motor1_cycloid_sweep_compressed.webp" width="250" alt="Mechanism 1: tick 1 and the cycloid"/></a> |
| Everything assembled. Both ticks sweep from 0 to 500<br/>[GLB, 14.2 MB](3D_models/Assembly_VOC_Meter_Animated_compressed.glb) | Both ticks and everything that moves them, without the housing<br/>[GLB, 11.6 MB](3D_models/VOC_Mechanisms_1_and_2_sweep_compressed.glb) | Motor 1 turns the 105-tooth gear. Tick 1 rides on it, and it drags the cycloid around the twelve rollers<br/>[GLB, 10.0 MB](3D_models/VOC_Mechanism_1_motor1_cycloid_sweep_compressed.glb) |
| **Tick 2, needle** |  |  |
| <a href="3D_models/VOC_Mechanism_2_motor2_needle_sweep_compressed.glb"><img src="Posters/VOC_Mechanism_2_motor2_needle_sweep_compressed.webp" width="250" alt="Mechanism 2: tick 2, the needle"/></a> |  |  |
| Motor 2 turns the needle shaft through a 44-tooth idler<br/>[GLB, 7.2 MB](3D_models/VOC_Mechanism_2_motor2_needle_sweep_compressed.glb) |  |  |

## Housing

| Top, assembled | Top, printed part | Bottom, assembled |
| :---: | :---: | :---: |
| <a href="3D_models/Assembled_Top_Housing_SubAssembly_compressed.glb"><img src="Posters/Assembled_Top_Housing_SubAssembly_compressed.webp" width="250" alt="Top housing, assembled"/></a> | <a href="3D_models/Top_Housing_Part_compressed.glb"><img src="Posters/Top_Housing_Part_compressed.webp" width="250" alt="Top housing, printed part"/></a> | <a href="3D_models/Assembled_Bottom_Housing_SubAssembly_compressed.glb"><img src="Posters/Assembled_Bottom_Housing_SubAssembly_compressed.webp" width="250" alt="Bottom housing, assembled"/></a> |
| The face, with the 61814, the twelve rollers, both motors and all the hardware in place<br/>[GLB, 12.0 MB](3D_models/Assembled_Top_Housing_SubAssembly_compressed.glb) | The bare print<br/>[GLB, 4.4 MB](3D_models/Top_Housing_Part_compressed.glb) | The main board, the nine magnets and the pogo connectors in place<br/>[GLB, 6.3 MB](3D_models/Assembled_Bottom_Housing_SubAssembly_compressed.glb) |
| **Bottom, printed part** | **Ring, assembled** | **Ring, printed part** |
| <a href="3D_models/Bottom_Housing_Part_compressed.glb"><img src="Posters/Bottom_Housing_Part_compressed.webp" width="250" alt="Bottom housing, printed part"/></a> | <a href="3D_models/Assembled_Outer_Ring_SubAssembly_compressed.glb"><img src="Posters/Assembled_Outer_Ring_SubAssembly_compressed.webp" width="250" alt="Outer ring, assembled"/></a> | <a href="3D_models/Outer_Ring_Part_compressed.glb"><img src="Posters/Outer_Ring_Part_compressed.webp" width="250" alt="Outer ring, printed part"/></a> |
| The bare print, with the black mesh and the signature<br/>[GLB, 4.4 MB](3D_models/Bottom_Housing_Part_compressed.glb) | All 120 brass rods in their grooves<br/>[GLB, 4.3 MB](3D_models/Assembled_Outer_Ring_SubAssembly_compressed.glb) | The bare print<br/>[GLB, 4.1 MB](3D_models/Outer_Ring_Part_compressed.glb) |

## Back bearing holder

| With gears | With bearings | Printed part |
| :---: | :---: | :---: |
| <a href="3D_models/Assembled_BackBearingHolder_With_Gears_compressed.glb"><img src="Posters/Assembled_BackBearingHolder_With_Gears_compressed.webp" width="250" alt="Back bearing holder with gears"/></a> | <a href="3D_models/Assembled_BackBearingHolder_SubAssembly_compressed.glb"><img src="Posters/Assembled_BackBearingHolder_SubAssembly_compressed.webp" width="250" alt="Back bearing holder with bearings"/></a> | <a href="3D_models/BackBearingHolder_Part_compressed.glb"><img src="Posters/BackBearingHolder_Part_compressed.webp" width="250" alt="Back bearing holder, printed part"/></a> |
| The plate, its five bearings and every gear that sits in them<br/>[GLB, 8.1 MB](3D_models/Assembled_BackBearingHolder_With_Gears_compressed.glb) | The plate with its five bearings, standoffs and screws<br/>[GLB, 5.5 MB](3D_models/Assembled_BackBearingHolder_SubAssembly_compressed.glb) | The bare print<br/>[GLB, 4.0 MB](3D_models/BackBearingHolder_Part_compressed.glb) |

## Bearings

Every ring, cage and ball is its own part, with the real engravings on it. Two animations each: `OuterRing_30dps` and `InnerRing_30dps`.

| SKF 61814 | SKF 6005 | SKF 61806 |
| :---: | :---: | :---: |
| <a href="3D_models/VIM_Bearing_SKF_61814.glb"><img src="Posters/VIM_Bearing_SKF_61814.webp" width="250" alt="SKF 61814"/></a> | <a href="3D_models/VIM_Bearing_SKF_6005.glb"><img src="Posters/VIM_Bearing_SKF_6005.webp" width="250" alt="SKF 6005"/></a> | <a href="3D_models/VIM_Bearing_SKF_61806.glb"><img src="Posters/VIM_Bearing_SKF_61806.webp" width="250" alt="SKF 61806"/></a> |
| Output disc in the top housing<br/>[GLB, 3.7 MB](3D_models/VIM_Bearing_SKF_61814.glb) | Eccentric in the output disc<br/>[GLB, 3.0 MB](3D_models/VIM_Bearing_SKF_6005.glb) | Cycloid on the eccentric<br/>[GLB, 4.3 MB](3D_models/VIM_Bearing_SKF_61806.glb) |
| **SKF 61803** | **SKF 61801** | **SKF 626** |
| <a href="3D_models/VIM_Bearing_SKF_61803.glb"><img src="Posters/VIM_Bearing_SKF_61803.webp" width="250" alt="SKF 61803"/></a> | <a href="3D_models/VIM_Bearing_SKF_61801.glb"><img src="Posters/VIM_Bearing_SKF_61801.webp" width="250" alt="SKF 61801"/></a> | <a href="3D_models/VIM_Bearing_SKF_626.glb"><img src="Posters/VIM_Bearing_SKF_626.webp" width="250" alt="SKF 626"/></a> |
| 44 teeth idler<br/>[GLB, 4.3 MB](3D_models/VIM_Bearing_SKF_61803.glb) | Back ends of three gear shafts<br/>[GLB, 4.0 MB](3D_models/VIM_Bearing_SKF_61801.glb) | Needle shaft in the eccentric<br/>[GLB, 3.7 MB](3D_models/VIM_Bearing_SKF_626.glb) |
| **SKF 625** | **NMB 694** | **NMB MR106ZZ** |
| <a href="3D_models/VIM_Bearing_SKF_625.glb"><img src="Posters/VIM_Bearing_SKF_625.webp" width="250" alt="SKF 625"/></a> | <a href="3D_models/VIM_Bearing_NMB_694.glb"><img src="Posters/VIM_Bearing_NMB_694.webp" width="250" alt="NMB 694"/></a> | <a href="3D_models/VIM_Bearing_NMB_MR106ZZ.glb"><img src="Posters/VIM_Bearing_NMB_MR106ZZ.webp" width="250" alt="NMB MR106ZZ"/></a> |
| Twelve rollers and one gear shaft<br/>[GLB, 3.7 MB](3D_models/VIM_Bearing_SKF_625.glb) | Front ends of two gear shafts<br/>[GLB, 3.1 MB](3D_models/VIM_Bearing_NMB_694.glb) | Front end of the encoder gear<br/>[GLB, 3.5 MB](3D_models/VIM_Bearing_NMB_MR106ZZ.glb) |
| **NMB MR84** | **NMB MR74** |  |
| <a href="3D_models/VIM_Bearing_NMB_MR84.glb"><img src="Posters/VIM_Bearing_NMB_MR84.webp" width="250" alt="NMB MR84"/></a> | <a href="3D_models/VIM_Bearing_NMB_MR74.glb"><img src="Posters/VIM_Bearing_NMB_MR74.webp" width="250" alt="NMB MR74"/></a> |  |
| Tips of the motor gears<br/>[GLB, 2.4 MB](3D_models/VIM_Bearing_NMB_MR84.glb) | Three on every output pin<br/>[GLB, 3.4 MB](3D_models/VIM_Bearing_NMB_MR74.glb) |  |

## Electronics

| Main board | Bare PCB | XIAO ESP32C3 |
| :---: | :---: | :---: |
| <a href="3D_models/TheMainBoard_VOC_Compressed.glb"><img src="Posters/TheMainBoard_VOC_Compressed.webp" width="250" alt="The main board"/></a> | <a href="3D_models/TheMainBoard_VOC_PCB_Compressed.glb"><img src="Posters/TheMainBoard_VOC_PCB_Compressed.webp" width="250" alt="The main board, bare PCB"/></a> | <a href="3D_models/SeedStudio_ESP32C3.glb"><img src="Posters/SeedStudio_ESP32C3.webp" width="250" alt="Seeed Studio XIAO ESP32C3"/></a> |
| With all of its parts<br/>[GLB, 2.6 MB](3D_models/TheMainBoard_VOC_Compressed.glb) | Black, 0.8 mm thin, 112 x 94 mm<br/>[GLB, 1.2 MB](3D_models/TheMainBoard_VOC_PCB_Compressed.glb) | The dev board that sits on the main board<br/>[GLB, 0.9 MB](3D_models/SeedStudio_ESP32C3.glb) |

## Printing

| Top housing | Bottom housing |  |
| :---: | :---: | :---: |
| <a href="3D_models/Top_Housing_Print_A1mini_compressed.glb"><img src="Posters/Top_Housing_Print_A1mini_compressed.webp" width="250" alt="Printing the top housing"/></a> | <a href="3D_models/Bottom_Housing_Print_A1mini_compressed.glb"><img src="Posters/Bottom_Housing_Print_A1mini_compressed.webp" width="250" alt="Printing the bottom housing"/></a> |  |
| White, black, white, then the marker at 4.2 and 5.6 mm, and ten standoffs and three nuts at 14.4 mm<br/>[GLB, 15.0 MB](3D_models/Top_Housing_Print_A1mini_compressed.glb) | The marker at 3.6 mm, then four M2 nuts at 4.2 mm, each in its own printed shell<br/>[GLB, 12.6 MB](3D_models/Bottom_Housing_Print_A1mini_compressed.glb) |  |

## Shafts and rods

The three models with all the tools have one animation for each step.

| Making the 5 mm shafts | Finished roller | Making the 2.5 mm rods |
| :---: | :---: | :---: |
| <a href="3D_models/Shaft_Making_AllParts_compressed.glb"><img src="Posters/Shaft_Making_AllParts_compressed.webp" width="250" alt="Making the 5 mm shafts"/></a> | <a href="3D_models/SubSubSubAssembly_625_BearingStack.glb"><img src="Posters/SubSubSubAssembly_625_BearingStack.webp" width="250" alt="A finished roller"/></a> | <a href="3D_models/2d5Shaft_Making_AllParts_compressed.glb"><img src="Posters/2d5Shaft_Making_AllParts_compressed.webp" width="250" alt="Making the 2.5 mm rods"/></a> |
| Twelve shafts, 17.2 mm long with a flat on one side, one for each roller<br/>[GLB, 14.6 MB](3D_models/Shaft_Making_AllParts_compressed.glb) | Shaft, SKF 625, 0.3 mm washer and the big head screw<br/>[GLB, 5.1 MB](3D_models/SubSubSubAssembly_625_BearingStack.glb) | 120 brass rods for the outer ring, 36 mm long<br/>[GLB, 5.9 MB](3D_models/2d5Shaft_Making_AllParts_compressed.glb) |
| **Finished rod** | **Making the needle shaft** | **Finished needle shaft** |
| <a href="3D_models/2d5X36_Shaft.glb"><img src="Posters/2d5X36_Shaft.webp" width="250" alt="A finished rod"/></a> | <a href="3D_models/Tick2_rod_Making_AllParts_compressed.glb"><img src="Posters/Tick2_rod_Making_AllParts_compressed.webp" width="250" alt="Making the needle shaft on a lathe and a bench drill"/></a> | <a href="3D_models/Tick2_rod.glb"><img src="Posters/Tick2_rod.webp" width="250" alt="The finished needle shaft, turned from brass, with a cross hole and a flat"/></a> |
| Brass, 2.5 x 36 mm<br/>[GLB, 0.1 MB](3D_models/2d5X36_Shaft.glb) | The Tick2 rod: turned from a 12 mm brass rod, then drilled, filed and put together with the needle and its gear<br/>[GLB, 3.5 MB](3D_models/Tick2_rod_Making_AllParts_compressed.glb) | The Tick2 rod: 11.4 mm head with a 3 mm hole, 6 mm shaft with a flat<br/>[GLB, 1.0 MB](3D_models/Tick2_rod.glb) |

---

## What's in the folder

| Folder | What's inside |
| :--- | :--- |
| [`3D_models`](3D_models) | The models. The big ones are compressed with Draco, their names end with `_compressed` |
| [`Posters`](Posters) | A picture of each model, shown while it loads |
| [`ModelParameters`](ModelParameters) | The settings of the `<model-viewer>` for each model: camera, light, shadow |
| [`Viewer`](Viewer) | A page that shows all of them |

A model, its poster and its settings always have the same name.
