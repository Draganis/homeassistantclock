# Home Assistant Clock

Umbau eines günstigen LED-Digitalweckers zum lokal betriebenen ESPHome-Wecker mit Home-Assistant-Anbindung. Ziel: vorhandenes Gehäuse, Segmentanzeige, Tasten, Summer und möglichst die Originalelektronik weiterverwenden.

**Stand: 18.12.2026 – Wecker geöffnet; vier TC5020HJ-LED-Treiber identifiziert und ihre lineare Kaskade sowie drei gemeinsame Steuerleitungen per Multimeter rekonstruiert. Versorgung gemessen: 4,59 V. Drei mutmaßliche aktive Bussignale bis U5 verfolgt; P21 liegt bestätigt auf Masse (vermutlich /OE); drei aktive Busleitungen verfolgt. Fünf Taster an gemeinsamem U5-P13-Knoten mit unterscheidbaren Spannungen identifiziert. Summerpfad U5 P24 über R30 und Ambientepfad U5 P12 über R10 (beide 1 kΩ) sowie separater Tasterknoten U5 P13 niederohmig verifiziert. U5 P10 und R14/R42 oben als VDD-Netz bestätigt (kein Steuerpin), Q8 speist alle geprüften Vorderseiten-LED-Anoden, Q4-Ausgang elektrisch getrennt. Q4 speist bestätigt alle vier U1–U4-Logikversorgungen. Korrigierte Betriebsspannungen vorliegend: Q4-Logikversorgung bei Helligkeitsänderung stabil, Q8-Ausgang korreliert mit Helligkeit; Versorgung vorerst unverändert lassen. ESPHome-Grundfirmware separat erfolgreich installiert; WLAN, HA-Integration und GPIO34-ADC-Test bestätigt (1,598 V am provisorischen 11k/11k-Teiler; 1,329 V am 33k/22k-Teiler). Dimmstrategie, exaktes Displayprotokoll, Pegelanpassung, Originalhardware-Funktionstests und Wecklogik weiterhin offen.**

## Anforderungen

- Weckzeiten direkt in Home Assistant einstellen und dauerhaft am ESP32 speichern; zwei unabhängig aktivierbare Alarme vorgesehen.
- Physische, getrennt bedienbare Funktionen für Snooze und Alarm-Aus; keine App zum Beenden des Alarms nötig.
- Wecklogik und Tasten lokal ausführen, auch bei Ausfall von HA oder WLAN (bei gültiger Gerätezeit und vorhandener Stromversorgung).
- Große, nachts dimmbare Uhrzeitanzeige; Temperatur und Luftfeuchtigkeit aus HA anzeigen, ggf. abwechselnd auf den vorhandenen Segmenten.
- Optional vorhandenen DHT als lokalen Klimasensor nutzen; keine zusätzlichen Sensoren ohne Bedarf.
- Lokale ESPHome Native API, kein Cloud-Zwang.
- USB-Stromversorgung; Batteriebetrieb nicht erforderlich.
- Originalgehäuse erhalten, kein 3D-Drucker verfügbar.
- Gesamtbudget maximal 30 EUR inklusive Versand und benötigter Hardware. Erst technische Notwendigkeit nachweisen, dann weitere Teile kaufen.

## Hardware und Budget

| Position | Status | Kosten |
|---|---|---:|
| RUNEAY Digital-Holzwecker, ASIN B0HNKFXL85 | Erhalten | 13,49 EUR |
| ESP32-WROOM-32-Development-Board, 38 Pins, Micro-USB | Vorhanden, per Foto identifiziert | 0 EUR |
| DHT (genauer Typ offen) | Vorhanden | 0 EUR |
| Jumperkabel | Vorhanden | 0 EUR |
| 11-kΩ-Metallfilmwiderstände, 100-nF-Keramikkondensatoren, Elko-Sortiment, Flussmittel, Entlötlitze | Vorhanden; kein Breadboard | Preis nicht gemeldet |
| USB-Stromversorgung | Vorhanden | 0 EUR |
| Bisher bekannter Kaufpreis | | **13,49 EUR** |
| Restbudget vor etwaigen Versandkosten | | **16,51 EUR** |

Weitere Hardware (RTC, Pegelwandler, LED-/Summer-Treiber, Spannungsregler) ist nicht bestellt und nur bei nachgewiesenem Bedarf vorgesehen. Keine Schätzung als tatsächliche Ausgabe verbuchen.

## Dokumentation

- **[Platinenatlas und Bauteilkatalog (22.12.2026)](docs/bauteilkatalog.md)** – acht beschriftete Fotoansichten (JPEG/SVG), alle bekannten Bauteile/Netze, Original- und Umbauwerte, Messstatus und offene Punkte; maßgebliche aktuelle Hardwareübersicht.

- [Hardwareanalyse und Umbauplan](docs/hardware.md)
- [Firmwarekonzept und Home-Assistant-Entitäten](docs/firmware.md)
- [Projektlog und Abnahmetests](docs/project-log.md)

## Nächster Schritt

ESP32 separat über USB versorgt (3,31 V / 4,90 V), ESPHome-Grundfirmware, WLAN, HA-Integration und GPIO34-ADC-Test erfolgreich. Der 33k/22k-Teiler (3 × 11 kΩ / 2 × 11 kΩ) wurde separat erfolgreich getestet (1,329 V). Der passive Lasttest am Originaltasterknoten zeigte unzureichende Trennung zweier Pegel bei weiterhin angeschlossenem U5. Die fünf Vorwiderstände sind nun gemessen (330k/150k/75k/33k/10k). Als Nächstes eine sicher identifizierte Entkopplungsstelle für U5 P13 planen; den 33k/22k-Teiler mit Originalversorgung nach Isolation erneut prüfen und kalibrieren. Originalanzeige nach Zerlegung im USB-Betrieb getestet. Erst nach Prüfung des Displayprotokolls und der Signalpegel eine verbindliche Verdrahtung festlegen. Keine unbekannten Signale direkt mit dem ESP32 verbinden.

## Referenzen

- [Vergleichbarer Umbau: Globaltronics GT-ACQI-22WO](https://spezifisch.codeberg.page/posts/2023-06-20/gt-acqi-22wo-digital-alarm-clock-hack/) / [Quellcode](https://github.com/spezifisch/esp32-acqi-clock): Referenz für Wiederverwendung einer LED-Anzeige mit AiP1640; kein Beleg für baugleiche RUNEAY-Hardware.
- [ESPHome](https://esphome.io/) / [Home Assistant](https://www.home-assistant.io/integrations/esphome/)
- [RUNEAY – gekauftes Angebot (Amazon)](https://amzn.eu/d/0dI5zGtO) / [ASIN B0HNKFXL85](https://www.amazon.de/dp/B0HNKFXL85)
