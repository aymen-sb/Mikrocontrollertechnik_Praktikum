# Versuch 3 · Interrupts and light sleep

**English** · [Deutsch](README.de.md)

Four independent ESP32-C3 projects in C. Open an exercise for its test and screenshot instructions.

| Exercise | Goal | Files |
| --- | --- | --- |
| [A · Function pointers](A/README.md) | Pass multiplication, remainder and exponentiation to `executeFunction()` through the same function pointer. | [Wokwi](A/wokwi/) |
| [B1 · Polling alarm](B1/README.md) | Read GPIO4 in a loop. A LOW signal turns the active buzzer on for one second. | [Wokwi](B1/wokwi/) |
| [B2 · GPIO interrupt](B2/README.md) | A falling edge on GPIO4 calls `AlarmOn()`. The interrupt handler disables further interrupts and sets the flag `Summer`. The main loop plays three beeps and enables the interrupt again. | [Wokwi](B2/wokwi/) |
| [B3 · Light sleep and GPIO wake-up](B3/README.md) | Put the ESP32-C3 into light sleep. LOW on GPIO4 wakes the chip. After three beeps and release of the sensor, it returns to sleep. | [Wokwi](B3/wokwi/) |

## Wokwi

Open [ESP-IDF on ESP32-C3](https://wokwi.com/projects/new/esp-idf-esp32-c3). Replace the contents of both tabs with the two Wokwi files for this exercise. Click ▶ and open the serial monitor.

In B1–B3, press the green button to simulate an object. GPIO4 goes LOW. The red LED on GPIO3 mirrors the 2.5 kHz piezo on GPIO5.

**B3** defaults to a task notification demo. The [light-sleep variant](B3/wokwi/light-sleep/main.c) and the board project call the actual sleep API.

## ESP-IDF

For B1–B3, connect the active-low IR module output to GPIO4 and the active buzzer module signal to GPIO5. Both lab modules use 3.3 V and a common ground. Choose a project in the ESP-IDF terminal. For example, build B2 with

```sh
cd B2
idf.py set-target esp32c3
idf.py build
```
