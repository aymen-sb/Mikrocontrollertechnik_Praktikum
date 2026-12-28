# B5 · Button-controlled running light

**English** · [Deutsch](README.de.md) · [All exercises](../README.md)

Start with LED0 on. Each press of BTN0 switches off the current LED and turns on the next one. After LED3 the sequence returns to LED0.

## Quick test

Press and release BTN0 four times. Check LED0 → LED1 → LED2 → LED3 → LED0. Holding the button should advance only once.

## Wokwi

Open a new [ESP32-C3 project](https://wokwi.com/projects/new/esp-idf-esp32-c3) and copy [main.c](wokwi/main.c) and [diagram.json](wokwi/diagram.json) into the matching tabs. Start the simulation.

[ESP-IDF](main/)
