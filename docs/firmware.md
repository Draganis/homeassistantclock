# Firmwarekonzept (ESPHome)

Entwurf, nicht kompiliert oder auf Hardware getestet. Kein flashbares Release, keine erfundenen GPIO-Zuweisungen.

## Architektur

Home Assistant ⇄ lokale ESPHome Native API ⇄ ESP32 ⇄ Original-Displaytreiber, physische Taster, Summer und optional Ambientelicht.

HA konfiguriert Alarmzeiten und liefert Klimadaten. Der ESP32 verarbeitet Uhrzeit, Alarmzustände, Snooze, Tasten, Helligkeit und Display selbst. Kein HA-Automationstrigger als einzige Alarmquelle.

## Displayanbindung (Hardware-Messstand 17.12.2026)

Vier TC5020HJ-LED-Treiber, lineare Datenkaskade und gemeinsame Pins 3, 4 und 21. Versorgung 4,59 V gemessen. Verbindung zum Originalcontroller U5: P5 → U1 P2 (mutmaßliches SDI), P20 → P3 (CLK), P21 → P4 (LE), P9 → P21 (OE). Signalbezeichnungen beruhen auf verwandtem TC5020EJ-Datenblatt und sind noch nicht funktional verifiziert. Wahrscheinlicher Firmwareansatz: 64-Bit-Schieberegister-Frame, Übernahme per Latch, Helligkeit per OE/PWM falls passend. Keine ESP32-Pins zugewiesen, Pegelkompatibilität und sichere Entkopplung des Originalcontrollers offen. Kein Flash-/Verdrahtungstest durchgeführt.

## Summer und gemeinsamer Knoten (18.12.2026)

**Korrektur nach Q3-Kontrollmessung:** Der gemeinsame Knoten U5 P9/U1 P21/R23 oben ist möglicherweise GND (0,4 Ω vom Q3-Kontakt zu allen diesen Punkten und J1 G). Die folgende frühere Interpretation als Steuerleitung ist überholt. R23 nicht abheben; tatsächliche GPIO-/Treibereingänge zunächst verifizieren. OE eventuell dauerhaft gegen Masse aktiv, HJ-Funktion bleibt unbestätigt.

BZ1 B an 4,59-V-Versorgung, A an Q10 Einzelpin; anderer Q10-Anschluss an GND, Steueranschluss über R23 (10 kΩ). D100 parallel zu BZ1 bestätigt. Wichtig: R23-Eingang, U5 P9 und U1 P21 (mutmaßliches OE) liegen laut Kontrollmessungen auf demselben Netz. Originalfunktion unbekannt. Früherer, zurückgenommener Vorschlag war, R23-Eingangsende abzuheben. Bei GND-Knoten wäre das falsch; tatsächliche Steuerleitungen neu bestimmen und Originalcontroller sicher vom Bus trennen. Q10-Typ/Pegel prüfen; kein direkter Lastanschluss an ESP32. Keine Eingriffe oder Firmwaretests durchgeführt.

## Geplante Entitäten

| Entität | Typ | Verhalten |
|---|---|---|
| Weckzeit 1 / 2 | Time | Lokal gespeichert, in HA les-/schreibbar |
| Wecker 1 / 2 aktiv | Switch | Lokal gespeichert, unabhängig steuerbar |
| Snooze-Dauer | Number | Standardvorschlag 10 min, lokal gespeichert |
| Displayhelligkeit | Number | Lokal einstellbar, Nachtmodus nach Bedarf |
| Ambientebeleuchtung | Light | Optional, falls Hardware steuerbar |
| Alarm aktiv | Binary sensor | Aktueller Weckzustand |
| Alarm stoppen | Button | Aktuellen Weckvorgang beenden |
| Snooze | Button | Aktuellen Alarm verschieben |
| Raumtemperatur / Luftfeuchte | Sensor | HA-Import; optional DHT als lokale Quelle |
| Zeit gültig / HA verbunden | Binary sensor | Optional, Diagnose für Zeit-/Verbindungsstatus |

HA-Sensor-Entity-IDs später konfigurieren, keine Zugangsdaten ins Repo.

## Lokale Wecklogik

Zustände: idle, ringing, snoozed. Beide Alarmzeiten unabhängig speichern. Bei gültiger lokaler Zeit und aktivem Alarm einmal pro geplantem Termin auslösen (Datum/Alarm-ID als Duplikatschutz). Snooze beendet Ton und startet lokale monotone Zeitmessung; Stop beendet Ton und Snooze des betreffenden Weckvorgangs, deaktiviert nicht automatisch den nächsten Tagesalarm. Gleichzeitige Alarme, Wiederholung, Sommerzeitwechsel, Zeitsprünge und Neustarts explizit testen. Maximale Klingeldauer vorsehen. Keine Alarmentscheidung aus ungültiger Zeit. Verhalten bei während Offlinezeit verpasstem Termin und Neustart während Snooze noch festzulegen.

## Zeit und Ausfallsicherheit

SNTP oder HA-Zeit als Synchronisationsquelle, Zeitzone Europe/Berlin. Bei WLAN-/HA-Ausfall und weiter versorgtem Gerät läuft die Uhr lokal weiter, mögliche Drift messen. Automatische API-/WLAN-Verlust-Neustarts deaktivieren. Nach vollständigem Stromverlust ohne gepufferte RTC muss die Zeit neu synchronisiert werden. RTC erst bei nachgewiesenem Bedarf; kein Batteriebetrieb gefordert. Lokale Weckzeit und Aktivierungsstatus nach Stromunterbrechung wiederherstellen und testen.

## YAML-Ansatz (nur Ausschnitt)

```yaml
datetime:
  - platform: template
    id: alarm_1
    name: "Weckzeit 1"
    type: time
    optimistic: true
    restore_value: true
    initial_value: "06:30:00"
  - platform: template
    id: alarm_2
    name: "Weckzeit 2"
    type: time
    optimistic: true
    restore_value: true
    initial_value: "08:00:00"

wifi:
  reboot_timeout: 0s

api:
  reboot_timeout: 0s
```

Beispielzeiten, keine Nutzerpräferenz. Syntax mit tatsächlich eingesetzter ESPHome-Version validieren. Alarm-Switches zunächst deaktiviert, bis bewusst konfiguriert. Sensorimport mit homeassistant-Plattform; DHT nur optional und nach Identifikation. Zeit, Segmentmapping, Summer, Tasten und konkrete Pins fehlen noch.

## Tasten und Display

Hardware-Messstand 18.12.2026: Alle fünf Taster teilen U5 P12 an den rechten Schaltkontakten. Im Originalbetrieb gemessen: keine Taste 0 V, S3 0,56 V, S5 1,06 V, S4 1,74 V, S7 2,70 V, S8 3,83 V. Widerstandscodierte Tastenauswertung sehr plausibel; ein ADC-Eingang als Ziel. Werte NICHT als direkte ESP32-Schwellwerte übernehmen: Original-MCU elektrisch trennen, Pegel/Referenz/Pulldown und ADC-Quellenimpedanz passend auslegen. Nach Umbau neu kalibrieren, Entprellung und Mehrfachdruck prüfen. Kein Original-4,59-V-Netz direkt an ESP32 anschließen.

Vorschlag für fünf Tasten: Alarm aktivieren/deaktivieren, Helligkeit minus, Helligkeit plus, Stop, Snooze. Tatsächliche Tastenbelegung erst nach Analyse. Uhrzeit groß; kleine Anzeige wechselt bei Bedarf Temperatur und Luftfeuchte mit eindeutiger Einheit. Bei fehlenden HA-Daten letzten Wert als veraltet kennzeichnen oder ausblenden; optional DHT-Fallback. Alarmsymbole und Wochentage nach Segmentmapping.

## Referenzen

- [ESPHome Template DateTime](https://esphome.io/components/datetime/template/)
- [HA-Sensorimport](https://esphome.io/components/sensor/homeassistant/)
- [ESPHome Time](https://esphome.io/components/time/)
- [ESPHome WiFi](https://esphome.io/components/wifi/)
- [ESPHome Native API](https://esphome.io/components/api/)
