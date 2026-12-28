# B3 · Light Sleep und Aufwecken per GPIO

[English](README.md) · **Deutsch** · [Alle Aufgaben](../README.de.md)

Den ESP32-C3 in den Light-Sleep-Modus versetzen. LOW an GPIO4 weckt den Chip. Nach drei Pieptönen und Freigabe des Sensors kehrt er in den Schlafmodus zurück.

Die Wokwi-Demo blockiert eine FreeRTOS-Task und zeigt den Ablauf. Für die echte Schlafmodus-API ersetze den Inhalt des Reiters main.c durch [light-sleep/main.c](wokwi/light-sleep/main.c). Die Schaltung bleibt gleich. Prüfe Schlafmodus und Stromaufnahme am Board. Zum Aufwecken dient ein LOW-Pegel anstelle des Flankeninterrupts aus B2.

## Wokwi

Öffne [ESP-IDF für ESP32-C3](https://wokwi.com/projects/new/esp-idf-esp32-c3). Ersetze den Inhalt beider Reiter durch die beiden Wokwi-Dateien der Aufgabe. Klicke auf ▶ und öffne den seriellen Monitor.

[main.c](wokwi/main.c) · [diagram.json](wokwi/diagram.json)

In B1–B3 simuliert der grüne Taster ein Objekt. GPIO4 geht auf LOW. Die rote LED an GPIO3 zeigt an, wann der Piezo an GPIO5 mit 2,5 kHz angesteuert wird.

## Test und Screenshot

Drücke in der Wokwi-Demo kurz den Taster. Zeige die Erkennung, drei Ein-Aus-Paare und die erneute Wartephase. Halte den Taster beim zweiten Test bis zum Ende der Folge gedrückt. Das Programm wartet auf das Loslassen.

## ESP-IDF

[Versuch3_B3.c](main/Versuch3_B3.c)
