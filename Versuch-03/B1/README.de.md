# B1 · Alarm durch Polling

[English](README.md) · **Deutsch** · [Alle Aufgaben](../README.de.md)

GPIO4 in einer Schleife abfragen. Bei LOW ertönt der aktive Summer eine Sekunde lang.

Die Aufgabe verlangt eine Sekunde. Für die Zeitangabe aus dem Anhang ersetze `sleep(1)` durch `sleep(2)`. Eine Pause von 100 ms begrenzt die Terminalausgabe. Sehr kurze Signale können zwischen zwei Abfragen liegen.

## Wokwi

Öffne [ESP-IDF für ESP32-C3](https://wokwi.com/projects/new/esp-idf-esp32-c3). Ersetze den Inhalt beider Reiter durch die beiden Wokwi-Dateien der Aufgabe. Klicke auf ▶ und öffne den seriellen Monitor.

[main.c](wokwi/main.c) · [diagram.json](wokwi/diagram.json)

In B1–B3 simuliert der grüne Taster ein Objekt. GPIO4 geht auf LOW. Die rote LED an GPIO3 zeigt an, wann der Piezo an GPIO5 mit 2,5 kHz angesteuert wird.

## Test und Screenshot

Halte den Taster etwa eine halbe Sekunde gedrückt und lasse ihn los. Zeige die rote LED und die Polling-Meldung. Längeres Drücken kann den Alarm erneut auslösen.

## ESP-IDF

[Versuch3_B1.c](main/Versuch3_B1.c)
