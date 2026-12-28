# B2 · GPIO-Interrupt

[English](README.md) · **Deutsch** · [Alle Aufgaben](../README.de.md)

Eine fallende Flanke an GPIO4 ruft `AlarmOn()` auf. Die ISR sperrt weitere Interrupts und setzt das Flag `Summer`. Die Hauptschleife erzeugt drei Pieptöne und gibt den Interrupt wieder frei.

Der LOW-aktive Sensor wechselt bei Erkennung von HIGH auf LOW. Für die steigende Flanke aus dem Anhang ersetze `GPIO_INTR_NEGEDGE` durch `GPIO_INTR_POSEDGE`. Dann löst das Loslassen aus. Wartezeiten und Ausgaben bleiben außerhalb der ISR.

## Wokwi

Öffne [ESP-IDF für ESP32-C3](https://wokwi.com/projects/new/esp-idf-esp32-c3). Ersetze den Inhalt beider Reiter durch die beiden Wokwi-Dateien der Aufgabe. Klicke auf ▶ und öffne den seriellen Monitor.

[main.c](wokwi/main.c) · [diagram.json](wokwi/diagram.json)

In B1–B3 simuliert der grüne Taster ein Objekt. GPIO4 geht auf LOW. Die rote LED an GPIO3 zeigt an, wann der Piezo an GPIO5 mit 2,5 kHz angesteuert wird.

## Test und Screenshot

Drücke kurz und lasse los. Der Alarm startet innerhalb von etwa einer Sekunde. Zeige drei Paare aus BEEP ON und BEEP OFF. Jede Phase dauert eine Sekunde. Teste nach der sechssekündigen Folge erneut.

## ESP-IDF

[Versuch3_B2.c](main/Versuch3_B2.c)
