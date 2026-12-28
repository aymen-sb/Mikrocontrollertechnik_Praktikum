# A1 · Timer-Bibliothek

[English](README.md) · **Deutsch** · [Alle Aufgaben](../README.de.md)

Timer 0 als Aufwärtszähler einrichten, bei null starten und eine Pause von fünf Sekunden messen.

Der 40-MHz-Quarztakt ergibt bei einem Teiler von 4000 genau 10 000 Zählimpulse pro Sekunde. Ein Impuls entspricht 0,1 ms. Vor dem Auslesen kopiert der Timer den Zählerstand in zwei Register.

## Wokwi

Öffne ein neues [ESP32-C3-Projekt mit ESP-IDF](https://wokwi.com/projects/new/esp-idf-esp32-c3). Ersetze den Inhalt beider Reiter durch die passenden Dateien aus dem Wokwi-Ordner der Aufgabe. Starte die Simulation und öffne den seriellen Monitor.

[main.c](wokwi/main.c) · [diagram.json](wokwi/diagram.json)

## Test und Screenshot

Warte fünf Sekunden. Zeige alle drei Zeilen des seriellen Monitors auf einem Screenshot. Erwartet werden etwa 50 000 im unteren Register, 0 im oberen Register und rund 5 Sekunden. Die Taskplanung kann zu kleinen Abweichungen führen.

Falls der Timer stehen bleibt oder unplausible Werte liefert, ersetze nur den Inhalt des Reiters main.c durch [fallback/main.c](wokwi/fallback/main.c). Diese separate Demo nutzt die Mikrosekunden-Zeitmessung von ESP-IDF. Die T0-Register lassen sich damit nicht prüfen.

## ESP-IDF

[main.c](main/main.c) · [timer.h](main/timer.h)
