# B5 · Tastengesteuertes Lauflicht

[English](README.md) · **Deutsch** · [Alle Aufgaben](../README.de.md)

Zu Beginn leuchtet LED0. Jeder Druck auf BTN0 schaltet die aktuelle LED aus und die nächste ein. Nach LED3 beginnt die Folge wieder bei LED0.

## Funktionstest

Drücke BTN0 viermal und lasse ihn jedes Mal los. Prüfe die Folge LED0 → LED1 → LED2 → LED3 → LED0. Beim Gedrückthalten schaltet das Lauflicht nur einmal weiter.

## Wokwi

Öffne ein neues [ESP32-C3-Projekt](https://wokwi.com/projects/new/esp-idf-esp32-c3) und kopiere den Inhalt von [main.c](wokwi/main.c) und [diagram.json](wokwi/diagram.json) in die gleichnamigen Reiter. Starte die Simulation.

[ESP-IDF](main/)
