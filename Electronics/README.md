# Electronics

One board does everything: it smells the air, turns the two motors, reads where the ticks are and talks to the AQI Board.

[Back to the main README](../README.md) · [Firmware](../Firmware/README.md) · [Printables and Turnables](../CAD/Printables%20and%20Turnables/README.md)

---

## The board

<img src="Pictures/Board_Front.png" alt="Front of the main board with all important parts named" width="100%"/>

<img src="Pictures/Board_Back.png" alt="Back of the main board with the two sensors named" width="100%"/>

Both sensors sit on the back, right behind the mesh of the back housing. The SHT4x has its own little island with slots around it, so the warmth of the other parts doesn't reach it.

---

## How it works

<img src="Pictures/Block_Diagram.png" alt="Block diagram: 5 V comes in through the 5-pin connector and feeds the 3.3 V regulator, the XIAO and the motor driver. The XIAO talks to four chips through an I2C switch." width="100%"/>

- **One address, two encoders.** Every AS5600 answers to `0x36`, and that can't be changed. The PCA9546A is a switch that connects only one of them at a time.
- **The gas sensor needs help.** Humidity and temperature change what an SGP41 measures, so the SHT4x next to it tells it both, every second.
- **An encoder for each tick.** `U5` sits in the exact centre under the needle, `U11` under the 35 teeth gear that turns together with the triangle.

---

## Schematic

<a href="TheMainBoard_Schematic.pdf"><img src="Pictures/Schematic.png" alt="Schematic of the main board" width="100%"/></a>

Sharper as a PDF: [`TheMainBoard_Schematic.pdf`](TheMainBoard_Schematic.pdf)

---

## Connections

**The 5-pin connector**, in the order of the pads `U10` seen from the front, left to right:

| Pad | What it is |
| :---: | :--- |
| `V++` | 5 V in |
| `RX` | The meter listens here (3.3 V signal) |
| `D10` | Called `GPIO` in the schematic. HIGH tells the meter that a hub is there (3.3 V signal) |
| `TX` | The meter talks here (3.3 V signal) |
| `GND` | Ground |

**The pins of the XIAO**

| Pin | Goes to |
| :---: | :--- |
| `D0` `D1` | Motor driver, pads `U12`: the needle's motor |
| `D2` `D3` | Motor driver, pads `U1`: the triangle's motor |
| `D4` `D5` | I²C, SDA and SCL |
| `D6` `D7` | TX and RX of the 5-pin connector |
| `D8` | Wakes the motor driver up |
| `D9` | Free |
| `D10` | `GPIO` of the 5-pin connector, with a 10 kΩ pull-down |

**The I²C switch** (PCA9546A, address `0x70`)

| Channel | Chip | Address |
| :---: | :--- | :---: |
| 0 | SHT4x, `U4` | `0x44` |
| 1 | SGP41, `U8` | `0x59` |
| 2 | AS5600, `U11`, for the triangle | `0x36` |
| 3 | AS5600, `U5`, for the needle | `0x36` |

**The LEDs**

| LED | Lights up when |
| :---: | :--- |
| `D1` | 5 V is there |
| `D4` | 3.3 V is there |
| `D3` or `D5` | The triangle's motor turns, one LED for each direction |
| `D2` or `D6` | The needle's motor turns, one LED for each direction |

> [!NOTE]
> The schematic calls the needle's motor `Motor1` and the triangle's motor `Motor2`. On the gears (`MG1`) and motor holders (`MU1`) number 1 is the triangle. The [program](../Firmware/README.md) finds out by itself which motor is which, so you don't have to care.

---

## Ordering the board

Upload [`Gerbers/TheMainBoard_VOC_V2.zip`](Gerbers/TheMainBoard_VOC_V2.zip) to the board maker of your choice and pick:

| Option | Value |
| :--- | :--- |
| Size | 112 × 94 mm |
| Layers | 2 |
| Thickness | **0.8 mm** |
| Colour | Black, or whatever you like |

Everything else can stay on the standard value.

---

## Parts list

| Count | Part | Package | On the board |
| :---: | :--- | :--- | :--- |
| 1 | Seeed Studio XIAO ESP32C3 | | `U7` |
| 1 | SGP41-D-R4, VOC and NOx sensor | DFN-6 | `U8` |
| 1 | SHT4x (SHT40, SHT41 or SHT45), temperature and humidity sensor | DFN-4 | `U4` |
| 2 | AS5600, magnetic encoder | SOIC-8 | `U5` `U11` |
| 1 | PCA9546APWR, I²C switch | TSSOP-16 | `U3` |
| 1 | DRV8833PWP, motor driver | HTSSOP-16 | `U2` |
| 1 | AP2114H-3.3TRG1, 3.3 V regulator | SOT-223 | `U6` |
| 1 | DMP3007LK3-13, P-MOSFET | TO-252 | `Q1` |
| 2 | USBLC6-2SC6, ESD protection | SOT-23-6 | `U9` `U13` |
| 6 | LED | 1206 | `D1` to `D6` |
| 6 | 100 nF | 0805 | `C2` `C3` `C4` `C12` `C13` `C14` |
| 2 | 10 nF | 0805 | `C7` `C8` |
| 2 | 1 µF | 0805 | `C10` `C11` |
| 1 | 2.2 µF | 0805 | `C6` |
| 2 | 4.7 µF | 0805 | `C15` `C16` |
| 2 | 10 µF tantalum | 3528-21 (B) | `C5` `C9` |
| 2 | 0.2 Ω | 1206 | `R9` `R10` |
| 1 | 4.7 Ω | 0805 | `R13` |
| 1 | 82 Ω | 0805 | `R18` |
| 5 | 180 Ω | 0805 | `R15` `R16` `R17` `R19` `R20` |
| 6 | 4.7 kΩ | 0805 | `R1` to `R6` |
| 6 | 10 kΩ | 0805 | `R7` `R8` `R11` `R12` `R14` `R21` |

`R9` and `R10` limit each motor to 1 A.

The pads `U1` and `U12` get wires to the two [motor connectors](../Pictures/Cross%20Sections/README.md#motors-and-their-connectors), the pads `U10` to the 5-pin connector.

---

## Soldering

1. **The front first, the two sensors on the back last.** The contacts of the SGP41 and the SHT4x are underneath, so an iron can't reach them. Use hot air.
2. **Use no-clean solder paste and don't wash the board** once the sensors are on it. Cleaning agents can ruin them. Sensirion explains it for the [SGP41](https://sensirion.com/en/media/documents/C16AA7D5/6440F28E/GAS_AN_SGPxx_HandlingAndAssemblyInstructions_D1.pdf) and for the [SHT4x](https://storage.googleapis.com/com-sensirion-headless-stage/documents/6D95AA80/6840311F/HT_Handling_Instructions_SHTxx.pdf).
3. **The heat pad of the DRV8833** can be soldered from the back, through the holes in the bare rectangle.
4. Give it 5 V. `D1` and `D4` have to light up.
5. Flash [`PCA9546_Devices_Tester`](../Firmware/Testing%20Programs/PCA9546_Devices_Tester). It shows if every chip answers.

> [!WARNING]
> **Mind plus and minus.** `Q1` is meant to protect the board from swapped wires, but in this version its source and drain are the wrong way round, so it can't. With the right polarity everything works normally.
>
> **Use USB or the 5-pin connector, never both at once.** Both feed the same 5 V line.

---

## The KiCad project

Open [`TheMainBoard/TheMainBoard.kicad_pro`](TheMainBoard) with **KiCad 10** or newer. It brings its own symbols, footprints and 3D models and finds them on any computer.

- **One 3.3 V line is not connected, on purpose.** The XIAO makes its own 3.3 V, the sensors get theirs from the AP2114H. Please don't connect the two.
- **Don't use *Update Footprints from Library*.** The pads of the XIAO, the SGP41 and the connectors were tuned directly on the board and would be lost.

| Folder | What's inside |
| :--- | :--- |
| [`TheMainBoard`](TheMainBoard) | The KiCad project |
| [`Gerbers`](Gerbers) | The ZIP file to order the board |
| [`Libraries`](Libraries) | Symbols, footprints and 3D models of the project |
| [`Documentations`](Documentations) | The datasheets |
| [`Pictures`](Pictures) | The pictures of this page |

**Datasheets:** [SGP41](Documentations/Sensirion_Gas_Sensors_Datasheet_SGP41.pdf) · [SHT4x](Documentations/HT_DS_Datasheet_SHT4x_V7.3.pdf) · [AS5600](Documentations/Magnetic%20Rotary%20Position%20Sensor%20AS5600%20Datasheet.pdf) · [PCA9546A](Documentations/pca9546a.pdf) · [DRV8833](Documentations/drv8833.pdf) · [ESP32-C3](Documentations/esp32-c3_datasheet.pdf) · [AP2114](Documentations/AP2114.pdf) · [DMP3007LK3](Documentations/DMP3007LK3.pdf) · [USBLC6-2](Documentations/usblc6-2.pdf)

The 3D model of the whole board is in [`CAD/GLTF Files`](../CAD/GLTF%20Files/README.md) and in [`CAD/Step Files`](../CAD/Step%20Files).
