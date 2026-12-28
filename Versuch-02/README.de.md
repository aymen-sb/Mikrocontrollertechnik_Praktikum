# Versuch 2 · Zeitgebereinheiten und Temperaturmessung

[English](README.md) · **Deutsch**

Drei eigenständige C-Projekte für den ESP32-C3. Jede Aufgabe enthält einen Funktionstest und Hinweise zum Screenshot.

| Aufgabe | Ziel | Dateien |
| --- | --- | --- |
| [A1 · Timer-Bibliothek](A1/README.de.md) | Timer 0 als Aufwärtszähler einrichten, bei null starten und eine Pause von fünf Sekunden messen. | [Wokwi](A1/wokwi/) |
| [A2 · Laufzeitmessung](A2/README.de.md) | Die Laufzeiten von `fakultaet(30)` und `pi(1000)` getrennt messen und in Millisekunden vergleichen. | [Wokwi](A2/wokwi/) |
| [B1 · Chiptemperatur und Zeitstempel](B1/README.de.md) | Bei einem Druck auf BTN0 die interne Temperatur des ESP32-C3 auslesen und die seit dem Timerstart vergangenen Sekunden ausgeben. | [Wokwi](B1/wokwi/) |

## Wokwi

Öffne ein neues [ESP32-C3-Projekt mit ESP-IDF](https://wokwi.com/projects/new/esp-idf-esp32-c3). Ersetze den Inhalt beider Reiter durch die passenden Dateien aus dem Wokwi-Ordner der Aufgabe. Starte die Simulation und öffne den seriellen Monitor.

A1 und A2 nutzen die T0-Register. Beide enthalten eine alternative Zeitmessung, falls der Simulator unerwartete Ergebnisse liefert. **B1 verwendet in Wokwi einen simulierten Temperaturwert.** Die Hardwareversion liest den internen Sensor aus.

## ESP-IDF

Wähle im ESP-IDF-Terminal A1, A2 oder B1. So kompilierst du A1 aus diesem Verzeichnis.

```sh
cd A1
idf.py set-target esp32c3
idf.py build
```
