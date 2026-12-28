# Versuch 3 · Interrupts und Schlafmodus

[English](README.md) · **Deutsch**

Vier eigenständige C-Projekte für den ESP32-C3. In jedem Aufgabenordner stehen Hinweise zum Testen und zu den Screenshots.

| Aufgabe | Ziel | Dateien |
| --- | --- | --- |
| [A · Funktionszeiger](A/README.de.md) | Multiplikation, Restbildung und Potenzierung über denselben Funktionszeiger an `executeFunction()` übergeben. | [Wokwi](A/wokwi/) |
| [B1 · Alarm durch Polling](B1/README.de.md) | GPIO4 in einer Schleife abfragen. Bei LOW ertönt der aktive Summer eine Sekunde lang. | [Wokwi](B1/wokwi/) |
| [B2 · GPIO-Interrupt](B2/README.de.md) | Eine fallende Flanke an GPIO4 ruft `AlarmOn()` auf. Die ISR sperrt weitere Interrupts und setzt das Flag `Summer`. Die Hauptschleife erzeugt drei Pieptöne und gibt den Interrupt wieder frei. | [Wokwi](B2/wokwi/) |
| [B3 · Light Sleep und Aufwecken per GPIO](B3/README.de.md) | Den ESP32-C3 in den Light-Sleep-Modus versetzen. LOW an GPIO4 weckt den Chip. Nach drei Pieptönen und Freigabe des Sensors kehrt er in den Schlafmodus zurück. | [Wokwi](B3/wokwi/) |

## Wokwi

Öffne [ESP-IDF für ESP32-C3](https://wokwi.com/projects/new/esp-idf-esp32-c3). Ersetze den Inhalt beider Reiter durch die beiden Wokwi-Dateien der Aufgabe. Klicke auf ▶ und öffne den seriellen Monitor.

In B1–B3 simuliert der grüne Taster ein Objekt. GPIO4 geht auf LOW. Die rote LED an GPIO3 zeigt an, wann der Piezo an GPIO5 mit 2,5 kHz angesteuert wird.

**B3** startet mit einer Demo über eine Task-Benachrichtigung. Die [Light-Sleep-Variante](B3/wokwi/light-sleep/main.c) und das Board-Projekt nutzen die echte Schlafmodus-API.

## ESP-IDF

Für B1–B3 den Ausgang des LOW-aktiven IR-Moduls an GPIO4 und den Signaleingang des aktiven Summermoduls an GPIO5 anschließen. Beide Labormodule nutzen 3,3 V und eine gemeinsame Masse. Im ESP-IDF-Terminal den gewünschten Ordner wählen. Beispiel für B2

```sh
cd B2
idf.py set-target esp32c3
idf.py build
```
