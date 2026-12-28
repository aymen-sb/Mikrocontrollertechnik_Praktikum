# B3 · Light sleep and GPIO wake-up

**English** · [Deutsch](README.de.md) · [All exercises](../README.md)

Put the ESP32-C3 into light sleep. LOW on GPIO4 wakes the chip. After three beeps and release of the sensor, it returns to sleep.

The default Wokwi demo blocks a FreeRTOS task. It demonstrates the sequence only. For the actual sleep API, replace the main.c tab with [light-sleep/main.c](wokwi/light-sleep/main.c) using the same diagram. Verify sleep and power consumption on hardware. The board project uses a LOW wake-up level instead of the B2 edge interrupt.

## Wokwi

Open [ESP-IDF on ESP32-C3](https://wokwi.com/projects/new/esp-idf-esp32-c3). Replace the contents of both tabs with the two Wokwi files for this exercise. Click ▶ and open the serial monitor.

[main.c](wokwi/main.c) · [diagram.json](wokwi/diagram.json)

In B1–B3, press the green button to simulate an object. GPIO4 goes LOW. The red LED on GPIO3 mirrors the 2.5 kHz piezo on GPIO5.

## Test and screenshot

In the Wokwi demo, press and release once. Capture the detection message, three on/off pairs and the return to waiting. Hold the button through the sequence to check that the alarm waits for release.

## ESP-IDF

[Versuch3_B3.c](main/Versuch3_B3.c)
