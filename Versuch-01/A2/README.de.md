# A2 · Bitmanipulation

[English](README.md) · **Deutsch** · [Alle Aufgaben](../README.de.md)

Zuerst alle acht Bits setzen. Dann mit Schiebeoperatoren und bitweisem ODER einen Wert bilden, bei dem nur die Bits 1, 2, 4 und 5 gesetzt sind. Anschließend die Bits 4 und 5 löschen und das Ergebnis um drei Stellen nach links verschieben. Bit 0 steht ganz rechts.

## Funktionstest

Vergleiche die vier Ausgaben von `printBits()` mit `0b11111111` → `0b00110110` → `0b00000110` → `0b00110000`.

## Wokwi

Öffne ein neues [ESP32-C3-Projekt](https://wokwi.com/projects/new/esp-idf-esp32-c3) und kopiere den Inhalt von [main.c](wokwi/main.c) und [diagram.json](wokwi/diagram.json) in die gleichnamigen Reiter. Starte die Simulation.

[ESP-IDF](main/)
