# B2 · GPIO interrupt

**English** · [Deutsch](README.de.md) · [All exercises](../README.md)

A falling edge on GPIO4 calls `AlarmOn()`. The interrupt handler disables further interrupts and sets the flag `Summer`. The main loop plays three beeps and enables the interrupt again.

An active-low sensor changes from HIGH to LOW on detection. To test the rising edge from the appendix, replace `GPIO_INTR_NEGEDGE` with `GPIO_INTR_POSEDGE`. That triggers on release. Delays and printing stay outside the interrupt handler.

## Wokwi

Open [ESP-IDF on ESP32-C3](https://wokwi.com/projects/new/esp-idf-esp32-c3). Replace the contents of both tabs with the two Wokwi files for this exercise. Click ▶ and open the serial monitor.

[main.c](wokwi/main.c) · [diagram.json](wokwi/diagram.json)

In B1–B3, press the green button to simulate an object. GPIO4 goes LOW. The red LED on GPIO3 mirrors the 2.5 kHz piezo on GPIO5.

## Test and screenshot

Press once and release. The alarm may take up to one second to start. Capture three pairs of BEEP ON and BEEP OFF. Each phase lasts one second. After six seconds of beeping, try again.

## ESP-IDF

[Versuch3_B2.c](main/Versuch3_B2.c)
