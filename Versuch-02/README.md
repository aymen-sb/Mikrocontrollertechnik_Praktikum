# Versuch 2 · Timers and temperature measurement

**English** · [Deutsch](README.de.md)

Three independent C projects for the ESP32-C3. Each exercise includes a quick test and screenshot instructions.

| Exercise | Goal | Files |
| --- | --- | --- |
| [A1 · Timer library](A1/README.md) | Configure Timer 0 to count up, start it at zero and measure a five-second pause. | [Wokwi](A1/wokwi/) |
| [A2 · Function timing](A2/README.md) | Measure the execution times of `fakultaet(30)` and `pi(1000)` separately and compare them in milliseconds. | [Wokwi](A2/wokwi/) |
| [B1 · Chip temperature and timestamp](B1/README.md) | Press BTN0 to read the internal ESP32-C3 temperature and print the elapsed seconds since the timer started. | [Wokwi](B1/wokwi/) |

## Wokwi

Open a fresh [ESP32-C3 ESP-IDF project](https://wokwi.com/projects/new/esp-idf-esp32-c3). Replace the contents of both editor tabs with the matching files from the exercise’s Wokwi folder. Start the simulation and open the serial monitor.

A1 and A2 use the T0 registers. Each includes an optional timing demo if the simulator gives unexpected results. **B1 uses a simulated temperature value in Wokwi.** The hardware version reads the chip sensor.

## ESP-IDF

In an ESP-IDF terminal, choose A1, A2 or B1. For example, build A1 from this directory.

```sh
cd A1
idf.py set-target esp32c3
idf.py build
```
