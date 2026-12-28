# A2 · Laufzeitmessung

[English](README.md) · **Deutsch** · [Alle Aufgaben](../README.de.md)

Die Laufzeiten von `fakultaet(30)` und `pi(1000)` getrennt messen und in Millisekunden vergleichen.

Vor jedem Aufruf den Zähler zurücksetzen und vor der Ausgabe stoppen. Bei `initUpTimer(1)` teilt der ESP32-C3 den Takt effektiv durch 2. Aus 40 MHz ergeben sich 20 000 Zählimpulse pro Millisekunde. Die Compileroptimierung für den gemessenen Code ist deaktiviert.

## Wokwi

Öffne ein neues [ESP32-C3-Projekt mit ESP-IDF](https://wokwi.com/projects/new/esp-idf-esp32-c3). Ersetze den Inhalt beider Reiter durch die passenden Dateien aus dem Wokwi-Ordner der Aufgabe. Starte die Simulation und öffne den seriellen Monitor.

[main.c](wokwi/main.c) · [diagram.json](wokwi/diagram.json)

## Test und Screenshot

Zeige beide Laufzeiten auf einem Screenshot. Vergleiche die beiden Zeilen mit `Zeit in ms`. Die Näherung für π liegt bei 3,140593. Die vorgegebene Fakultätsfunktion verwendet `uint64_t`. Da 30! mehr als 64 Bit benötigt, läuft das Ergebnis über. Gemessen wird die Aufrufdauer. Die Zeiten im Simulator hängen von der Simulation ab.

Falls der Timer stehen bleibt oder unplausible Werte liefert, ersetze nur den Inhalt des Reiters main.c durch [fallback/main.c](wokwi/fallback/main.c). Diese separate Demo nutzt die Mikrosekunden-Zeitmessung von ESP-IDF. Die T0-Register lassen sich damit nicht prüfen.

[ESP32-C3 Technical Reference Manual, §11.2.1](https://documentation.espressif.com/esp32-c3_technical_reference_manual_en.pdf)

## ESP-IDF

[main.c](main/main.c) · [timer.h](main/timer.h)
