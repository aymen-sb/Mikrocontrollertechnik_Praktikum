# Mikrocontrollerpraktikum mit dem ESP32-C3

[English](README.md) · **Deutsch**

14 kleine C-Projekte zeigen, wie der ESP32-C3 Eingänge ausliest, Zeiten misst und auf Ereignisse reagiert. Jede Aufgabe enthält ein ESP-IDF-Projekt und ein eigenständiges Wokwi-Beispiel.

| Versuch | Aufgaben | Themen |
| --- | --- | --- |
| [01 · Digitale Ein- und Ausgabe](Versuch-01/README.de.md) | 7 | Bitmasken, GPIO-Register, Taster und LEDs |
| [02 · Zeitgeber und Temperaturmessung](Versuch-02/README.de.md) | 3 | Hardwaretimer, Laufzeit und Chiptemperatur |
| [03 · Interrupts und Schlafmodus](Versuch-03/README.de.md) | 4 | Funktionszeiger, Polling, Interrupts und Aufwecken |

## Lauflicht ausprobieren

1. Öffne [ESP-IDF in Wokwi](https://wokwi.com/projects/new/esp-idf-esp32-c3).
2. Kopiere den Inhalt von [main.c](Versuch-01/B5/wokwi/main.c) und [diagram.json](Versuch-01/B5/wokwi/diagram.json) in die jeweiligen Reiter.
3. Starte die Simulation. Drücke BTN0 viermal und lasse ihn jedes Mal los. Die erwartete Reihenfolge ist LED0 → LED1 → LED2 → LED3 → LED0.

## Hardware und Simulation

Die [Temperaturdemo](Versuch-02/B1/README.de.md) nutzt einen Testwert. Die [Schlafmodus-Demo](Versuch-03/B3/README.de.md) blockiert eine Task, um den Ablauf zu zeigen. Für echte Temperaturmessungen und die Prüfung des Schlafmodus dienen die ESP-IDF-Projekte auf dem Board.

Die Aufgaben basieren auf Vorlagen aus dem Hochschulpraktikum. Die Original-PDFs sind nicht enthalten.
