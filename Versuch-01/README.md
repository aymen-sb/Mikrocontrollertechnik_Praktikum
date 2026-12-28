# Versuch 1 · Digital input and output on the ESP32-C3

**English** · [Deutsch](README.de.md)

Each exercise is an independent C project. Start with A1 to check the serial monitor, then work through B1–B5 to build a button-controlled running light.

## Exercises

| Exercise | Task | Simulation |
| --- | --- | --- |
| [A1 · First ESP32-C3 program](A1/README.md) | Fix two syntax errors in a small C program, build it with ESP-IDF and use `printf()` to check the serial connection. | [Wokwi](A1/wokwi/) |
| [A2 · Bit manipulation](A2/README.md) | Start with all eight bits set. Use shifts and bitwise OR to keep only bits 1, 2, 4 and 5 set. Clear bits 4 and 5, then shift the result three places to the left. Bit 0 is the rightmost bit. | [Wokwi](A2/wokwi/) |
| [B1 · Digital output library](B1/README.md) | Implement a small library in `gpio_out.h` to configure GPIO0–3 as outputs and set individual pins high or low. Test it by switching on LED0 at GPIO0. | [Wokwi](B1/wokwi/) |
| [B2 · Blinking LED](B2/README.md) | Reuse the output library from B1. Configure GPIO0 once, then switch LED0 on and off in a loop using `sleep(1)` after each change. | [Wokwi](B2/wokwi/) |
| [B3 · Reading a pushbutton](B3/README.md) | Implement `gpio_in.h` to read GPIO4–7. Detect a press on BTN0 when GPIO4 reads 0, print a message and wait for the button to be released. | [Wokwi](B3/wokwi/) |
| [B4 · Four buttons and four LEDs](B4/README.md) | Combine the input and output libraries. Each button controls the LED with the same number. Releasing a button turns its LED off. | [Wokwi](B4/wokwi/) |
| [B5 · Button-controlled running light](B5/README.md) | Start with LED0 on. Each press of BTN0 switches off the current LED and turns on the next one. After LED3 the sequence returns to LED0. | [Wokwi](B5/wokwi/) |

## Run one exercise

1. Open a fresh [ESP-IDF on ESP32-C3 project](https://wokwi.com/projects/new/esp-idf-esp32-c3).
2. Choose a Wokwi folder above. Copy its `main.c` and `diagram.json` into the corresponding tabs. Replace both files every time you switch exercises.
3. Start the simulation and compare the result with the table. For a screenshot, show the serial monitor for A1, A2 and B3, and the LEDs for the other exercises.

## GPIO wiring

GPIO0–3 drive LED0–3. GPIO4–7 read BTN0–3. Use the actual GPIO number in `readInput(4)` for BTN0. A pressed button reads 0. The supplied 100 ms delay per read means B4 takes about 400 ms per scan. Brief taps can be missed.

The Wokwi files embed the headers and enable internal pull-ups for the discrete buttons wired to ground. The lab version uses the PMOD pull-ups. The register addresses are specific to ESP32-C3.

## Build locally

In an ESP-IDF terminal, choose one exercise directory and run

```sh
cd B5
idf.py set-target esp32c3
idf.py build
```
