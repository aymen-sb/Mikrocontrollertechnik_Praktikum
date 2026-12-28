# B1 · Polling alarm

**English** · [Deutsch](README.de.md) · [All exercises](../README.md)

Read GPIO4 in a loop. A LOW signal turns the active buzzer on for one second.

The task calls for one second. To reproduce the appendix timing, change `sleep(1)` to `sleep(2)`. A 100 ms pause limits serial output. Brief events between reads may be missed.

## Wokwi

Open [ESP-IDF on ESP32-C3](https://wokwi.com/projects/new/esp-idf-esp32-c3). Replace the contents of both tabs with the two Wokwi files for this exercise. Click ▶ and open the serial monitor.

[main.c](wokwi/main.c) · [diagram.json](wokwi/diagram.json)

In B1–B3, press the green button to simulate an object. GPIO4 goes LOW. The red LED on GPIO3 mirrors the 2.5 kHz piezo on GPIO5.

## Test and screenshot

Hold the button for about half a second and release. Capture the red LED and the polling message. Holding longer can trigger another alarm.

## ESP-IDF

[Versuch3_B1.c](main/Versuch3_B1.c)
