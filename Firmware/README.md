# Firmware

The program measures VOCs and NOx once per second and moves the two ticks to the right numbers, without a sound. It finds out by itself which motor turns which tick, and which way round it is plugged in. You never have to touch a motor direction in the code.

[Back to the main README](../README.md) · [Electronics](../Electronics/README.md) · [Printables and Turnables](../CAD/Printables%20and%20Turnables/README.md)

> [!NOTE]
> This program is compiled for the ESP32-C3 and tested on a simulated meter: every way to plug in the motors, different motors, loose gears, jammed ticks, dead sensors, bad wires and a hub. It has **not run on the real meter yet**, because the board still has to be soldered.

---

## First start

**1. Flash the board before it goes into the housing.** Once it sits in there, no plug fits into the USB-C socket any more.

1. Install [Visual Studio Code](https://code.visualstudio.com/) with the [PlatformIO](https://platformio.org/install/ide?install=vscode) extension.
2. Connect the XIAO by USB-C.
3. Freshly soldered? Flash [`PCA9546_Devices_Tester`](Testing%20Programs/PCA9546_Devices_Tester) first. It shows if every chip answers.
4. Open the folder [`voc_level_device`](voc_level_device) and press **Upload** (the arrow at the bottom), or type `pio run -t upload`.

**2. Set up the finished meter through its 5-pin connector.** There are two ways to connect it to a computer:

| With | How |
| :--- | :--- |
| A USB-serial adapter with **3.3 V** signals | 5V to `V++`, GND to `GND`, TX to `RX`, RX to `TX`. `GPIO` stays free |
| A second ESP32 | Flash [`USART Master Communication`](Testing%20Programs/USART%20Master%20Communication) on it. The wiring is at the top of its code |

Open the serial monitor at 115200 baud, type `c` and press Enter. The meter nudges both motors softly and then asks you where its ticks point:

```
First both motors are nudged softly, to see which one turns which tick.
The motor on the pads U12 (right, next to the XIAO) turns the needle.
The motor on the pads U1 (left) turns the triangle.

Which number does the triangle point at right now? (0 to 500)
If it stands in the empty zone at the bottom, just press Enter.
> 188
Now it should point exactly at 350. If it does, press Enter.
If not, type the number it points at (or - if it stands in the empty zone).
> 
```

Answer the same two questions for the needle. Done, and it stays done: the meter remembers everything without power, and also after a new upload.

> [!TIP]
> Plug the motors in whichever way you like. If you take the meter apart later and plug a motor in the other way round, the meter notices it within one degree of movement, looks at the wiring again and carries on.

---

## Why it makes no sound

- **PWM at 39 kHz.** That is about twice as high as anybody can hear. It is also exactly the crystal of the ESP32-C3 divided by 1024, so the pulses are perfectly even.
- **Brake instead of coast.** Between two pulses the motor driver brakes the motor instead of letting it loose (the datasheet calls it *slow decay*). That way the motor turns slowly and evenly with little power, and doesn't need a big push to get going.
- **Gentle glides.** A tick starts softly, glides at a low constant speed and slows down before it arrives. The motor only gets as much power as it needs to keep up, and never changes direction on the way, so nothing hunts or rattles.
- **Off when it stands.** The gears hold the ticks, so the motor driver sleeps between two moves.
- **One tick at a time**, and no move at all if a value changed by less than 3 points.

Type `r` to let both ticks go one round, and listen. Still too loud? Type `s 5 15` for half the speed. The meter remembers that too.

> [!TIP]
> Buying motors? Take N20s with 100 rpm or more. The motor inside a slow N20 (30 rpm, for example) has to spin much faster for the same tick speed, and that is what you hear.

---

## Text commands

Type them in the serial monitor and press Enter. They work over USB, and over the 5-pin connector as long as `GPIO` is not HIGH.

| Command | What it does |
| :--- | :--- |
| `c` | Sets up the meter. `c 1` does only the triangle, `c 2` only the needle |
| `v` | Shows the latest VOC index and NOx index |
| `g` | Moves the ticks to the latest values |
| `p 120 3` | Moves the ticks to VOC 120 and NOx 3, for one minute |
| `r` | One round: both ticks go to 500 and back to 0 |
| `s 8 24` | Other speeds for the triangle and the needle, in degrees per second. `s` alone goes back to the normal ones |
| `x` | Swaps what the two ticks show |
| `d` | Details: sensors, encoders, magnets, motors |
| `f` | Forgets everything, like a new meter |
| `u` | Waits for a new program, see [Updating a finished meter](#updating-a-finished-meter) |
| `?` | Shows this list |

---

## Commands from a hub

The 5-pin connector works like the ones of the Hygrometer and the Thermometer: 115200 baud, 8N1, one letter per command. `GPIO` (D10) has to be HIGH, that tells the meter that a hub is there. Then the ticks only move when the hub says so.

| Send | What it does | Answer |
| :--- | :--- | :--- |
| `v` | Asks for the latest VOC index and NOx index | Two numbers. `0` = still warming up |
| `g` | Go: moves the ticks to the latest values | None |
| `p 120 3` + new line | Point: moves the ticks to VOC 120 and NOx 3 | None |
| `q` | Question: how are you? | One number, see below |

Every number arrives as five bytes: `0xAA`, then the value × 10000 as a 32-bit integer, highest byte first.

| Answer to `q` | Meaning |
| :---: | :--- |
| 0 | All good |
| 1 | The ticks are moving |
| 2 | Warming up |
| 3 | Not set up yet, see [First start](#first-start) |
| 4 | A sensor doesn't answer |
| 5 | A tick can't move |

No letter is used twice in the AQI Board, so one hub can talk to all of its meters:

| Meter | Letters |
| :--- | :--- |
| [Hygrometer](https://github.com/RolandThsive/Hygrometer) | `h` `w` |
| [Thermometer](https://github.com/RolandThsive/Thermometer) | `t` `w` `m` |
| **VOC Meter** | `v` `g` `p` `q` |

A small hub to copy from is in [`Testing Programs/USART Master Communication`](Testing%20Programs/USART%20Master%20Communication). Its `ask()` function works for all three meters.

---

## Updating a finished meter

You don't have to open it. All you need is the USB-serial adapter on the 5-pin connector:

1. Type `u` and press Enter. The meter now waits for a new program.
2. Close the serial monitor and upload with the port of the adapter, for example `pio run -t upload --upload-port COM5`.
3. Take the power away for a moment. The meter starts with the new program and still knows its set-up.

---

## Without a hub

If `GPIO` is not connected, the meter works on its own: every 10 seconds it checks if a value changed by 3 points or more, and moves only that tick.

---

## What the numbers mean

Both indexes go from 1 to 500 and are calculated by [Sensirion's own algorithm](https://github.com/Sensirion/arduino-gas-index-algorithm), which learns what is normal in your room.

| Index | Normal | More | Less |
| :--- | :---: | :--- | :--- |
| **VOC** | 100, the average of the last 24 hours | More VOCs than usual: cooking, cleaning, paint, solder, people | Cleaner air than usual |
| **NOx** | 1 | There is NOx in the air: gas stove, candles, traffic | |

After power-up the sensor needs about a minute before the first values. According to its datasheet it takes up to 1.5 hours for the VOC index and 6 hours for the NOx index to reach their full accuracy, so it's best to leave the meter on.

---

## Settings

Everything you may want to change is in [`include/settings.h`](voc_level_device/include/settings.h):

| Setting | Value | What it does |
| :--- | :---: | :--- |
| `TRIANGLE_SPEED` | 10 | Speed of the triangle in degrees per second. Slower is quieter |
| `NEEDLE_SPEED` | 30 | Speed of the copper needle |
| `UPDATE_EVERY_S` | 10 | Without a hub: seconds between two checks |
| `MIN_CHANGE` | 3 | Without a hub: smaller changes are ignored, in points |
| `TRIANGLE_SHOWS_VOC` | `true` | Which tick shows VOC. The command `x` swaps them without flashing |

---

## What's in the folder

| File | What it does |
| :--- | :--- |
| `settings.h` | The settings above |
| `main.cpp` | Start and main loop |
| `airquality.cpp` | One measurement per second, turned into the two indexes |
| `ticks.cpp` | The silent glides, and which motor turns which tick |
| `motor.cpp` | PWM and motor driver |
| `setup_assistant.cpp` | The questions of the command `c` |
| `commands.cpp` | The text commands and the commands from a hub |
| `console.cpp` | Text over USB and over the 5-pin connector |
| `saved_settings.cpp` | What the meter remembers without power |
| `AS5600.cpp` · `sht40sensor.cpp` · `sgp41sensor.cpp` | I²C switch and encoders, temperature and humidity sensor, gas sensor |
| `lib/` | Sensirion's gas index algorithm (BSD 3-Clause), so nothing has to be downloaded |

**Testing programs**

| Program | What it does |
| :--- | :--- |
| [`PCA9546_Devices_Tester`](Testing%20Programs/PCA9546_Devices_Tester) | The first thing to flash on a freshly soldered board. Shows what answers, what is missing, and if the magnets are at a good distance |
| [`USART Master Communication`](Testing%20Programs/USART%20Master%20Communication) | For a second ESP32. Plays the hub, and passes your text commands on to a finished meter |

---

## If something doesn't work

Type `d` first. It shows what answers and what doesn't.

| Problem | Check |
| :--- | :--- |
| `c` says a motor did not move a tick | Its magnetic connector and that the gears turn freely |
| `c` says both motors moved the same tick | That the 35T gear with its magnet sits over U11, and the needle's magnet over U5 |
| An encoder doesn't answer | The board: flash `PCA9546_Devices_Tester` |
| "No magnet found" or "too weak" | The 4x2 magnet behind the gear. It has to be the diametric kind, right above the encoder |
| A tick stops a little beside the number | Type `c` again and read the number straight from the front |
| The values stay at "warming up" | Wait a minute. If it stays, the gas sensor doesn't answer |
| The ticks don't move, but `p 120 3` works | A hub is connected (`GPIO` is HIGH), so the meter waits for its commands |
