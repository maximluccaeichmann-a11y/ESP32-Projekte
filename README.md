# ESP32-Projekte

Kleine ESP32-Projekte mit PlatformIO und dem Arduino-Framework (Board: `esp32dev`).

Die Projekte sind im Rahmen eines Uni-Projekts entstanden.

| Ordner | Beschreibung | Pins |
| --- | --- | --- |
| `Christmas_Maxim` | NeoPixel-Streifen (10 LEDs) in schnell wechselnden Zufallsfarben | LEDs: 13 |
| `merry christmas` | NeoPixel-Lichteffekte: Farbwischer, Sterne, Regenbogen | LEDs: 12 |
| `Stille Nacht` | Spielt „Stille Nacht“ über einen Lautsprecher, alternativ Tetris | Lautsprecher: 13 |
| `Be creative` | LED-Helligkeit und Tonhöhe abhängig vom Umgebungslicht | LEDs: 12, Lautsprecher: 13, Fotowiderstand: 32 |
| `bluethooth` | LEDs per Bluetooth mit `AN` / `AUS` schalten, Helligkeit nach Umgebungslicht | LEDs: 12, Fotowiderstand: 32 |

## Verwendung

Jeder Ordner ist ein eigenes PlatformIO-Projekt. Den Ordner in VS Code mit der PlatformIO-Erweiterung öffnen oder im Terminal:

```sh
cd "Stille Nacht"
pio run --target upload
```

Die Bibliotheken lädt PlatformIO beim ersten Build automatisch.
