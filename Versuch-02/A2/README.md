# A2 · Function timing

**English** · [Deutsch](README.de.md) · [All exercises](../README.md)

Measure the execution times of `fakultaet(30)` and `pi(1000)` separately and compare them in milliseconds.

Reset the counter before each call. Stop it before printing. The code keeps `initUpTimer(1)`. The ESP32-C3 treats divider setting 1 as division by 2, so the 40 MHz clock yields 20,000 ticks per millisecond. Optimizations are disabled for the timed code.

## Wokwi

Open a fresh [ESP32-C3 ESP-IDF project](https://wokwi.com/projects/new/esp-idf-esp32-c3). Replace the contents of both editor tabs with the matching files from the exercise’s Wokwi folder. Start the simulation and open the serial monitor.

[main.c](wokwi/main.c) · [diagram.json](wokwi/diagram.json)

## Test and screenshot

Show both times in one screenshot. Compare the two lines labelled `Zeit in ms`. The approximation should be close to 3.140593. The original factorial function uses `uint64_t`. Its result wraps because 30! exceeds 64 bits. The exercise measures the call duration. Simulator timings depend on the simulation.

If the timer stalls or produces implausible counts, replace only the main.c tab with [fallback/main.c](wokwi/fallback/main.c). This separate demo uses ESP-IDF microsecond timing and cannot validate the T0 registers.

[ESP32-C3 Technical Reference Manual, §11.2.1](https://documentation.espressif.com/esp32-c3_technical_reference_manual_en.pdf)

## ESP-IDF

[main.c](main/main.c) · [timer.h](main/timer.h)
