# Versuch 1 · Digitale Ein- und Ausgabe mit dem ESP32-C3

[English](README.md) · **Deutsch**

Jede Aufgabe ist ein eigenes C-Projekt. Mit A1 prüfst du den seriellen Monitor. In B1 bis B5 entsteht Schritt für Schritt ein tastengesteuertes Lauflicht.

## Aufgaben

| Aufgabe | Beschreibung | Simulation |
| --- | --- | --- |
| [A1 · Erstes Programm auf dem ESP32-C3](A1/README.de.md) | Zwei Syntaxfehler in einem kleinen C-Programm beheben, das Programm mit ESP-IDF kompilieren und die serielle Verbindung mit `printf()` prüfen. | [Wokwi](A1/wokwi/) |
| [A2 · Bitmanipulation](A2/README.de.md) | Zuerst alle acht Bits setzen. Dann mit Schiebeoperatoren und bitweisem ODER einen Wert bilden, bei dem nur die Bits 1, 2, 4 und 5 gesetzt sind. Anschließend die Bits 4 und 5 löschen und das Ergebnis um drei Stellen nach links verschieben. Bit 0 steht ganz rechts. | [Wokwi](A2/wokwi/) |
| [B1 · Bibliothek für digitale Ausgänge](B1/README.de.md) | In `gpio_out.h` eine kleine Bibliothek erstellen, die GPIO0 bis GPIO3 als Ausgänge konfigurieren und einzelne Pins auf HIGH oder LOW setzen kann. Zum Test LED0 an GPIO0 einschalten. | [Wokwi](B1/wokwi/) |
| [B2 · Blinkende LED](B2/README.de.md) | Die Ausgabebibliothek aus B1 verwenden. GPIO0 einmal einrichten und LED0 in einer Endlosschleife ein- und ausschalten. Nach jedem Umschalten wartet das Programm mit `sleep(1)` eine Sekunde. | [Wokwi](B2/wokwi/) |
| [B3 · Taster einlesen](B3/README.de.md) | In `gpio_in.h` die Eingänge GPIO4 bis GPIO7 einrichten und auslesen. Ein LOW-Pegel an GPIO4 zeigt an, dass BTN0 gedrückt ist. Das Programm gibt eine Meldung aus und wartet auf das Loslassen. | [Wokwi](B3/wokwi/) |
| [B4 · Vier Taster und vier LEDs](B4/README.de.md) | Die Ein- und Ausgabebibliotheken kombinieren. Jeder Taster schaltet die LED mit derselben Nummer ein. Beim Loslassen erlischt die zugehörige LED. | [Wokwi](B4/wokwi/) |
| [B5 · Tastengesteuertes Lauflicht](B5/README.de.md) | Zu Beginn leuchtet LED0. Jeder Druck auf BTN0 schaltet die aktuelle LED aus und die nächste ein. Nach LED3 beginnt die Folge wieder bei LED0. | [Wokwi](B5/wokwi/) |

## Eine Aufgabe ausführen

1. Öffne ein neues [ESP-IDF-Projekt für den ESP32-C3](https://wokwi.com/projects/new/esp-idf-esp32-c3).
2. Wähle oben einen Wokwi-Ordner. Kopiere den Inhalt von `main.c` und `diagram.json` in die gleichnamigen Reiter. Ersetze bei jedem Aufgabenwechsel beide Dateien.
3. Starte die Simulation und vergleiche das Ergebnis mit der Tabelle. Zeige auf dem Screenshot bei A1, A2 und B3 den seriellen Monitor und bei den übrigen Aufgaben die LEDs.

## GPIO-Belegung

GPIO0–3 steuern LED0–3 an. GPIO4–7 lesen BTN0–3 ein. Für BTN0 gilt `readInput(4)`. Ein gedrückter Taster liefert 0. Durch die vorgegebene Wartezeit von 100 ms pro Aufruf dauert ein Durchlauf bei B4 etwa 400 ms. Sehr kurze Tastendrücke können unbemerkt bleiben.

Die Wokwi-Dateien enthalten die Header direkt und aktivieren interne Pull-ups für die Taster gegen Masse. Im Labor übernimmt das PMOD-Modul die Pull-ups. Die Registeradressen gelten für den ESP32-C3.

## Lokal kompilieren

Wechsle im ESP-IDF-Terminal in den gewünschten Aufgabenordner und führe diese Befehle aus.

```sh
cd B5
idf.py set-target esp32c3
idf.py build
```
