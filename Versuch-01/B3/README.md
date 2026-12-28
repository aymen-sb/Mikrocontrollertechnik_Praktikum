# B3 · Reading a pushbutton

**English** · [Deutsch](README.de.md) · [All exercises](../README.md)

Implement `gpio_in.h` to read GPIO4–7. Detect a press on BTN0 when GPIO4 reads 0, print a message and wait for the button to be released.

## Quick test

Hold BTN0 down. The monitor should print `Taster 0 gedrueckt!` once. Release and press again for a second message.

## Wokwi

Open a new [ESP32-C3 project](https://wokwi.com/projects/new/esp-idf-esp32-c3) and copy [main.c](wokwi/main.c) and [diagram.json](wokwi/diagram.json) into the matching tabs. Start the simulation.

[ESP-IDF](main/)
