# ESP32-C3 Microcontroller Lab

**English** · [Deutsch](README.de.md)

14 small C projects explore how an ESP32-C3 reads inputs, measures time and reacts to events. Each exercise includes an ESP-IDF project and a standalone Wokwi example.

| Lab | Exercises | Topics |
| --- | --- | --- |
| [01 · Digital I/O](Versuch-01/) | 7 | Bit masks, GPIO registers, buttons and LEDs |
| [02 · Timers and temperature](Versuch-02/) | 3 | Hardware timers, execution time and chip temperature |
| [03 · Interrupts and light sleep](Versuch-03/) | 4 | Function pointers, polling, interrupts and wake-up |

## Try the running light

1. Open [ESP-IDF on Wokwi](https://wokwi.com/projects/new/esp-idf-esp32-c3).
2. Copy [main.c](Versuch-01/B5/wokwi/main.c) and [diagram.json](Versuch-01/B5/wokwi/diagram.json) into the matching tabs.
3. Start the simulation. Press and release BTN0 four times. The expected sequence is LED0 → LED1 → LED2 → LED3 → LED0.

## Hardware and simulation

The [temperature demo](Versuch-02/B1/) uses a test value. The [sleep demo](Versuch-03/B3/) blocks a task to illustrate the sequence. Use the ESP-IDF projects on a board to measure real temperature and verify sleep behavior.

The exercises build on university lab templates. The original course PDFs are excluded.
