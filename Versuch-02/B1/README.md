# B1 · Chip temperature and timestamp

**English** · [Deutsch](README.de.md) · [All exercises](../README.md)

Press BTN0 to read the internal ESP32-C3 temperature and print the elapsed seconds since the timer started.

On the board, BTN0 pulls GPIO4 low. The sensor retains its default range of −10 to 80 °C. With zero offset, the conversion is `T = 0.4386 × raw − 20.52` in °C. The code waits one second and then waits for release. This measures chip temperature, which can differ from room temperature.

## Wokwi

Open a fresh [ESP32-C3 ESP-IDF project](https://wokwi.com/projects/new/esp-idf-esp32-c3). Replace the contents of both editor tabs with the matching files from the exercise’s Wokwi folder. Start the simulation and open the serial monitor.

[main.c](wokwi/main.c) · [diagram.json](wokwi/diagram.json)

## Test and screenshot

**Wokwi demo with simulated input.** Press BTN0, release it and press again a few seconds later. Capture both timestamps and the SIMULATION label. The demo uses `esp_timer_get_time()` and a fixed test byte of 109, which gives 27.287 °C. Change `TEST_RAW` to 120 for 32.112 °C. Use the ESP-IDF project for real measurements.

## ESP-IDF

[main.c](main/main.c) · [timer.h](main/timer.h) · [temp_measure.h](main/temp_measure.h)
