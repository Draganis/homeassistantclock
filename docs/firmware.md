# Firmwarekonzept (ESPHome)

Wecker-Firmwarekonzept weiterhin Entwurf, noch nicht als vollständiger Wecker kompiliert oder auf der Originalhardware getestet. Stand 18.12.2026: Die ESPHome-Grundfirmware läuft separat auf dem ESP32; WLAN, HA-Integration und GPIO34-ADC-Test (1,598 V am provisorischen 11k/11k-Teiler) sind bestätigt. Keine Verbindung zur Originalplatine und kein vollständiges flashbares Wecker-Release.

## Architektur

Home Assistant ⇄ lokale ESPHome Native API ⇄ ESP32 ⇄ Original-Displaytreiber, physische Taster, Summer und optional Ambientelicht.

HA konfiguriert Alarmzeiten und liefert Klimadaten. Der ESP32 verarbeitet Uhrzeit, Alarmzustände, Snooze, Tasten, Helligkeit und Display selbst. Kein HA-Automationstrigger als einzige Alarmquelle.

## Displayanbindung (Hardware-Messstand 17.12.2026)

Vier TC5020HJ-LED-Treiber, lineare Datenkaskade und gemeinsame Pins 3, 4 und 21. Versorgung 4,59 V gemessen. Verbindung zum Originalcontroller U5: P5 → U1 P2 (mutmaßliches SDI), P20 → P3 (CLK), P21 → P4 (LE), P9 → P21 (OE). Signalbezeichnungen beruhen auf verwandtem TC5020EJ-Datenblatt und sind noch nicht funktional verifiziert. Wahrscheinlicher Firmwareansatz: 64-Bit-Schieberegister-Frame, Übernahme per Latch, Helligkeit per OE/PWM falls passend. Keine ESP32-Pins zugewiesen, Pegelkompatibilität und sichere Entkopplung des Originalcontrollers offen. Kein Flash-/Verdrahtungstest durchgeführt.

## Summer und gemeinsamer Knoten (18.12.2026)

**Masse-Kontrollmessung bestätigt (18.12.2026):** U5 P9, U1 P21, R23 oben (frühere Orientierung) und Q3 oben links (Einzelpin unten) liegen jeweils mit 0,4 Ω an GND. /OE ist unter EJ-Referenzannahme dauerhaft aktiv; konkrete HJ-Funktion und Dimmstrategie offen. SDI, CLK, LE als drei aktive Busleitungen verfolgt. Kein Signal auf GND/P21 einspeisen.

BZ1 B an Versorgung, A an Q10 Einzelpin, D100 parallel zu BZ1 bestätigt. Q10-Steuerknoten über R30 (102, 1 kΩ) an U5 P24 und R23 (103, 10 kΩ) an GND. Q3-Steuerknoten über R10 (102, 1 kΩ) an U5 P12, separater Tasterknoten U5 P13. Alle drei Verbindungen mit 0,3–0,5 Ω auf den jeweiligen direkten Teilnetzen bestätigt. Q3/Q10-Treiberart, notwendige Pegel und Funktionstest offen. U5 P10 ist nach VDD-Kontrolle Versorgungsknoten (J1 V ↔ U5 P10 0,4 Ω, R14 oben 0,4 Ω, R42 oben 0,8 Ω). R14/R42 liegen mit jeweils einem Ende an VDD; kein gemeinsamer MCU-Steuerausgang. Beide Versorgungspins an J1 V; R14/R42 = 102 (1 kΩ). Q8 Einzelpin speist laut Nutzer alle Vorderseiten-LED-Pluspads (0,3 Ω); Q4 Einzelpin ↔ LED-Pluspads OL und Q4 ↔ Q8-Ausgang OL. High-Side-Versorgungsschaltung plausibel; Q4-Logikversorgung aller vier U1–U4 P24 und C1 links mit 0,3–0,6 Ω bestätigt. Korrigierte Betriebsspannungen: J1 V 4,61 V, R14 oben und Q4-Ausgang 4,61 V hell/4,70 V gedimmt. Q8-Ausgang 2,31/2,36/2,52/2,71 V (aus/1/2/max.). P10 ist VDD, kein GPIO. Keine Polaritäts-/PWM-Festlegung aus DC-Messwerten ableiten; Q4/Q8-Versorgungsnetz unverändert lassen. Aktive Polarität und Dimmverhalten vor Entkopplung von U5 prüfen. Treiberlogik im Normalbetrieb stabil versorgen; gemeinsames U5-P10-Netz nicht als nachgewiesenen PWM-Ausgang behandeln. Vorläufig sechs logische Schnittstellensignale (DATA/CLK/LE/Ambiente/Summer/Taster-ADC); zusätzlicher GPIO für spätere Dimmstrategie offen. P10 nicht als GPIO behandeln. Pegel-/Treiberkonzept erst nach Messung. Originalcontroller sicher vom Bus und den Eingängen trennen; keine direkte Last an GPIO und R23 nicht abheben. Keine Eingriffe oder Firmwaretests durchgeführt.

## Vorläufiger ESP32-Pinplan

ESP32-WROOM-32-Development-Board, 38 Pins, Micro-USB. GPIO23 DATA, GPIO18 CLK, GPIO21 LE, GPIO25 Summer, GPIO26 Ambiente, GPIO34 Taster-ADC (ADC1_CH6), GPIO27 optional DHT. /OE der LED-Treiber auf GND lassen, kein GPIO an U5 P9/P10. Alle Ausgänge erst über geplante Pegelanpassung nach Entkopplung von U5 betreiben; ADC-Teiler als Kandidat aus vorhandenem Kleinmaterial nun 33k/22k (3 × 11k / 2 × 11k), 100 nF optional im folgenden Versuch, neu kalibrieren. Der frühere 27k/22k-Entwurf ist damit vorläufig ersetzt; Last des hochohmigen Tasternetzes und Entkopplung von U5 prüfen. Details und Referenzen in [hardware.md](hardware.md). Versorgung im separaten USB-Betrieb gemessen: 3,31 V an 3V3, 4,90 V an 5V. ESPHome-Grundfirmware erfolgreich installiert; WLAN, Native API und ADC in HA bestätigt. Der 33k/22k-Teiler wurde an der separaten ESP-Versorgung mit 1,329 V erfolgreich geprüft (Soll 1,324 V). Die Prüfung am Originaltasternetz, endgültige Kalibrierung und elektrische Entkopplung stehen noch aus.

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

Hardware-Messstand 18.12.2026: Alle fünf Taster teilen U5 P13 (korrigierte Pinzählung) an den rechten Schaltkontakten. Im Originalbetrieb gemessen: keine Taste 0 V, S3 0,56 V, S5 1,06 V, S4 1,74 V, S7 2,70 V, S8 3,83 V. Widerstandscodierte Tastenauswertung sehr plausibel; ein ADC-Eingang als Ziel. Werte NICHT als direkte ESP32-Schwellwerte übernehmen: Original-MCU elektrisch trennen, Pegel/Referenz/Pulldown und ADC-Quellenimpedanz passend auslegen. Nach Umbau neu kalibrieren, Entprellung und Mehrfachdruck prüfen. Kein Original-4,59-V-Netz direkt an ESP32 anschließen.

Vorschlag für fünf Tasten: Alarm aktivieren/deaktivieren, Helligkeit minus, Helligkeit plus, Stop, Snooze. Tatsächliche Tastenbelegung erst nach Analyse. Uhrzeit groß; kleine Anzeige wechselt bei Bedarf Temperatur und Luftfeuchte mit eindeutiger Einheit. Bei fehlenden HA-Daten letzten Wert als veraltet kennzeichnen oder ausblenden; optional DHT-Fallback. Alarmsymbole und Wochentage nach Segmentmapping.

## Referenzen

- [ESPHome Template DateTime](https://esphome.io/components/datetime/template/)
- [HA-Sensorimport](https://esphome.io/components/sensor/homeassistant/)
- [ESPHome Time](https://esphome.io/components/time/)
- [ESPHome WiFi](https://esphome.io/components/wifi/)
- [ESPHome Native API](https://esphome.io/components/api/)
