# A1 · Timer library

**English** · [Deutsch](README.de.md) · [All exercises](../README.md)

Configure Timer 0 to count up, start it at zero and measure a five-second pause.

The 40 MHz crystal clock divided by 4,000 gives 10,000 ticks per second. Each tick lasts 0.1 ms. The timer copies the count into two registers before the program reads it.

## Wokwi

Open a fresh [ESP32-C3 ESP-IDF project](https://wokwi.com/projects/new/esp-idf-esp32-c3). Replace the contents of both editor tabs with the matching files from the exercise’s Wokwi folder. Start the simulation and open the serial monitor.

[main.c](wokwi/main.c) · [diagram.json](wokwi/diagram.json)

## Test and screenshot

Wait five seconds. Capture the three lines in the serial monitor together. Expect roughly 50,000 in the low register, 0 in the high register and about 5 seconds. Scheduling can shift the result slightly.

If the timer stalls or produces implausible counts, replace only the main.c tab with [fallback/main.c](wokwi/fallback/main.c). This separate demo uses ESP-IDF microsecond timing and cannot validate the T0 registers.

## ESP-IDF

[main.c](main/main.c) · [timer.h](main/timer.h)
