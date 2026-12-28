# B3 · Taster einlesen

[English](README.md) · **Deutsch** · [Alle Aufgaben](../README.de.md)

In `gpio_in.h` die Eingänge GPIO4 bis GPIO7 einrichten und auslesen. Ein LOW-Pegel an GPIO4 zeigt an, dass BTN0 gedrückt ist. Das Programm gibt eine Meldung aus und wartet auf das Loslassen.

## Funktionstest

Halte BTN0 gedrückt. Die Meldung `Taster 0 gedrueckt!` erscheint einmal. Erst nach dem Loslassen und erneutem Drücken erscheint sie wieder.

## Wokwi

Öffne ein neues [ESP32-C3-Projekt](https://wokwi.com/projects/new/esp-idf-esp32-c3) und kopiere den Inhalt von [main.c](wokwi/main.c) und [diagram.json](wokwi/diagram.json) in die gleichnamigen Reiter. Starte die Simulation.

[ESP-IDF](main/)
