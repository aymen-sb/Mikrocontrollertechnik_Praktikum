# B1 · Chiptemperatur und Zeitstempel

[English](README.md) · **Deutsch** · [Alle Aufgaben](../README.de.md)

Bei einem Druck auf BTN0 die interne Temperatur des ESP32-C3 auslesen und die seit dem Timerstart vergangenen Sekunden ausgeben.

Auf dem Board zieht BTN0 den GPIO4 auf LOW. Der Messbereich bleibt bei −10 bis 80 °C. Bei einem Offset von null gilt `T = 0,4386 × Rohwert − 20,52` in °C. Das Programm wartet eine Sekunde und anschließend auf das Loslassen. Die Chiptemperatur kann von der Raumtemperatur abweichen.

## Wokwi

Öffne ein neues [ESP32-C3-Projekt mit ESP-IDF](https://wokwi.com/projects/new/esp-idf-esp32-c3). Ersetze den Inhalt beider Reiter durch die passenden Dateien aus dem Wokwi-Ordner der Aufgabe. Starte die Simulation und öffne den seriellen Monitor.

[main.c](wokwi/main.c) · [diagram.json](wokwi/diagram.json)

## Test und Screenshot

**Wokwi-Demo mit simuliertem Eingangswert.** Drücke BTN0, lasse ihn los und drücke ihn einige Sekunden später erneut. Zeige beide Zeitstempel und den Hinweis SIMULATION im Screenshot. Die Demo verwendet `esp_timer_get_time()` und den festen Testwert 109. Das ergibt 27,287 °C. Mit `TEST_RAW` gleich 120 ergeben sich 32,112 °C. Für echte Messwerte dient das ESP-IDF-Projekt.

## ESP-IDF

[main.c](main/main.c) · [timer.h](main/timer.h) · [temp_measure.h](main/temp_measure.h)
