# Hardwareanalyse und Umbauplan

Stand 17.12.2026: Gerät erhalten; äußere Sicht- und erste Funktionsprüfung dokumentiert, keine elektrischen Messungen durchgeführt. Alle Controller, Pinbelegungen und Spannungen des RUNEAY sind offen.

## Ausgangsgerät

[RUNEAY Digital-Holzwecker](https://amzn.eu/d/0dI5zGtO), ASIN B0HNKFXL85, 13,49 EUR. Laut Angebot: LED-Segmentanzeige, 12/24 h, Temperatur in °C/°F, zwei Weckzeiten, USB-Stromversorgung oder drei AAA-Batterien. Produktbild: vier große Uhrzeitziffern, zwei kleine numerische Stellen, Wochentage, Alarmsymbole, DST, grüne Ambientebeleuchtung, fünf obenliegende Bedienelemente. Anzahl Helligkeitsstufen widersprüchlich (Titel drei, Beschreibung vier). Maße im Angebot nicht eindeutig; nachmessen. Keine verifizierte Snooze-/Stop-Belegung und keine Platinenbilder. Kein natives WLAN laut Angebot.

## Bestätigte Beobachtungen am gelieferten Gerät (17.12.2026)

- USB-C, Gehäuseaufdruck 5 V / 1 A; Batteriefach für drei AAA. Tatsächlicher Strombedarf unbekannt.
- Tasten von vorne links nach rechts: Alarmsymbol, SET, +, −, LIGHT/SNOOZE. Separate Stop-Funktion könnte auf Alarm-Taste gelegt werden; originale Funktion noch zu testen.
- Vier große 7-Segment-Stellen (führende Null unterdrückt), Doppelpunkt, zwei kleine Stellen (23 °C beobachtet), Wochentage mit grüner Hervorhebung, Alarm-1-Symbol. Im Menü sind auch L03 und dAYS sichtbar. Kein Prozentzeichen nachgewiesen.
- Untere grüne Ambientebeleuchtung kann erlöschen, ohne die Uhrzeitanzeige abzuschalten (IMG_3716.mp4); elektrische Trennung noch unbekannt.
- Auf Fotos keine offensichtlichen Schrauben. Rückseitige Aussparung und DST-/Sonnenmarkierung vorhanden; Funktion und Befestigung unbekannt. Gehäuse nicht gewaltsam öffnen, Holzoptik-Front nicht abziehen.

Details mit Video-Zeitmarken im [Projektlog](project-log.md). Keine Fotos oder Videos im öffentlichen Repo veröffentlicht.

## Durchbruch bei der Gehäuseöffnung

Schrauben befinden sich unter der aufgeklebten Holzoptik-Front und sind erst nach vorsichtigem Ablösen der Front sichtbar. Foto zeigt mindestens zwei Kreuzschlitzschrauben im weißen Segment-/Lichttrennrahmen. Dahinter sind einzelne SMD-LEDs direkt auf einer weißen Platine mit D-Referenzbezeichnungen und Plusmarkierungen sichtbar. Die zuvor vermutete LED-Segmentarchitektur ist damit optisch bestätigt; Treiber, Multiplexing, Pinbelegung, elektrische Verschaltung und Funktion noch unbekannt. Front ist als Schicht/Platte abhebbar und biegsam; nicht knicken, Klebefläche schützen. Gerät stromlos lassen, weitere Schrauben lokalisieren, dann Baugruppe vorsichtig ohne Zug auf Kabel und Kontakte lösen; beide Platinenseiten dokumentieren. Keine zusätzlichen Hardwarekosten gemeldet.

## Vollständige Zerlegung und Platinenbefund

Originalgehäuse, Lichtleiter und weißer optischer Segmentrahmen getrennt; die komplette beidseitig bestückte Hauptplatine liegt frei. Frontseite mit einzelnen SMD-LEDs in Segmentanordnung (plus Symbole/Wochentage); auf der Rückseite LED-Reihe für Ambientelicht. Keine vergossene Chip-on-board-MCU erkennbar. PCB-Siebdruck liest sich vermutlich als DS6681 V1.8_0506, darunter 005 (bitte anhand Makrofoto bestätigen); öffentliche Schaltung bei Suche nach DS6681 nicht gefunden.

| Referenz | Beobachtung / Hypothese |
|---|---|
| U1, U2, U3, U4 | Vier ICs im Bereich der Anzeige, getrennte Pinanschlüsse; Funktion und Typ unbekannt, LED-Treiber sind Hypothese |
| U5 | IC neben USB-C, Quarz-ähnlichem Metallzylinder und BZ1; Haupt-MCU vermutet, Typ offen |
| BZ1 | Schwarzer Alarmgeber; aktiver/passiver Typ ungeklärt |
| J1 | Vier unbestückte Durchkontaktierungen nahe USB-C, Aufdruck sieht aus wie G U (oder V) D C; Pinout und Protokoll nicht nachgewiesen (Programmier-/Testport denkbar) |
| Kondensator | 1000 µF / 10 V erkennbar; Zuordnung zur Versorgung zu messen |
| S3, S4, S5, S7, S8 | Fünf Taster an PCB-Oberkante; elektrische Verschaltung offen |
| D98, D99, D101 | Bauteilreferenzen nahe J1/Versorgung, Typ und Funktion noch offen |
| Batteriekontakte | Auf der Platine; Gehäuse-Innenraum samt Batteriefach und Schraubdomen sichtbar |

Nächster Schritt: Makroaufnahmen von IC-Aufdrucken U1–U5 und J1; Beleuchtung schräg verwenden. Platine auf Beschädigungen, lose leitfähige Teile und Kurzschlüsse kontrollieren. Erst spannungsfrei GND-Kontinuität (z. B. J1 G zum identifizierten Minus des Elkos/Batteriekontakt) und Verbindungen verfolgen. Keine ESP32-Verbindung, keine Signal-Injektion, kein Entfernen von ICs; Spannungen und Signalpegel später bei intakter USB-Versorgung messen. J1 nicht ohne Nachweis als I²C oder USB behandeln. Öffnung gelungen, Originalfunktion nach Zerlegung noch nicht getestet. Kein weiterer Kauf beschlossen.

## Inventar

ESP-WROOM-32 (DevKit oder nacktes Modul noch zu klären), USB-Versorgung, DHT (Typ offen), Jumperkabel. Originalgehäuse, Display, Taster und Alarmgeber sollen erhalten bleiben. Originale Stromversorgung, Treiber und Ambientelicht nach Möglichkeit übernehmen. Kein 3D-Druck.

## Analyse ohne irreversible Eingriffe

1. Originalfunktion mit USB testen: Uhrzeit, beide Alarme, Alarm aus, Snooze, Helligkeit, Wochentage, Temperatur, Licht, Verhalten nach USB-Unterbrechung.
2. USB und Batterien entfernen; Gehäuse schonend öffnen. Übersichtsfotos beider Platinenseiten, Steckverbinder, Chipaufdrucke, Tasten, Summer, Sensor, Stromversorgung. Gehäuseinnenmaße und ESP32-Abmessungen erfassen.
3. Controller identifizieren; Datenblätter und Schaltung prüfen. Spannungsfrei Durchgang messen und GND/Versorgung zuordnen. Danach, sofern sicher möglich, mit USB versorgt Spannungen und Signalpegel messen. Multimeter/Logikanalysator-Verfügbarkeit offen.
4. Signale beobachten, bevor alte MCU entkoppelt wird. Falls nötig geeigneten, spannungskompatiblen Logikanalysator verwenden. Keine unbekannten Leitungen an GPIO anschließen.
5. Möglichst reversible Entkopplung des alten Controllers planen (kein gleichzeitiges Treiben desselben Busses). Erst nach dokumentierter Prüfung löten oder Leiterbahnen trennen.

## Display: mögliche Architekturen

| Variante | Vorgehen | Status |
|---|---|---|
| TM1637, TM1640/AiP1640, TM1638, HT16K33 oder vergleichbarer separater LED-Treiber | Bus identifizieren, Originaltreiber übernehmen, Protokoll und Segmentmapping prüfen | Hypothese |
| Direkte multiplexierte Ansteuerung durch Original-MCU | Gemeinsame Segment- und Digit-Leitungen, Polarität, Strombegrenzung, Timing und Treiber ermitteln; ggf. externe Treiber | Hypothese |
| Chip-on-board / proprietärer Controller | Leiterbahnen und Signale rekonstruieren, Aufwand vor Eingriff bewerten | Hypothese |

Kein Grafikdisplay erforderlich. Segmente lassen sich bei geeignetem Treiber als Bitmuster ansprechen. Die Zahl der verfügbaren Stellen, Symbole und ihre Zuordnung müssen ermittelt werden. Temperatur und Feuchte ggf. abwechselnd in den kleinen Stellen; ein Prozentzeichen ist auf dem Produktbild nicht belegt. Einheit eindeutig kennzeichnen; veraltete oder ungültige Werte nicht als aktuelle ausgeben.

## Elektrische Randbedingungen

- ESP32-GPIOs sind nicht 5-V-tolerant. Pegel und Pull-ups vor Anschluss messen; ggf. geeignete Pegelanpassung.
- Nacktes ESP-WROOM-32-Modul benötigt stabile 3,3 V mit ausreichender Stromreserve; USB-DevKit kann einen Regler enthalten. Niemals 5 V direkt am 3,3-V-Pin einspeisen. Gemeinsame Masse, keine unkontrollierte Rückspeisung über GPIO/USB.
- Original-USB-Versorgung auf Stromreserve, Spannungseinbruch und Wärme bei maximaler Displayhelligkeit, WLAN und Alarm prüfen.
- LEDs nicht ohne geeignete Strombegrenzung/Treiber anschließen. GPIO-Stromgrenzen, Multiplex-Duty-Cycle, Anoden-/Kathodentyp berücksichtigen.
- Summer-Typ (aktiv/passiv/Lautsprecher), Spannung und Strom prüfen. Originaltreiber bevorzugen; kein unbekannter Lastanschluss direkt an GPIO.
- Taster auf Matrix, Widerstandsleiter oder einzelne GPIOs prüfen; Entprellung in Firmware. Boot-Strapping-Pins und Flash-Pins des ESP32 beachten.
- Platz, Isolation, Zugentlastung und WLAN-Antenne prüfen.

## Messprotokoll (noch leer)

| Signal/Bauteil | Chip/Pin | Spannung/Polarität | Messmethode | Ergebnis |
|---|---|---|---|---|
| USB-Eingang | offen | offen | Multimeter | offen |
| Logikversorgung | offen | offen | Multimeter | offen |
| Displaycontroller/Bus | offen | offen | Datenblatt/Messung | offen |
| Digit-/Segmentmapping | offen | offen | Messung/Testmuster | offen |
| Taster 1–5 | offen | offen | Durchgang/Messung | offen |
| Summer/Treiber | offen | offen | Sichtprüfung/Messung | offen |
| Ambientelicht | offen | offen | Sichtprüfung/Messung | offen |
| RTC/Quarz/Sensor | offen | offen | Sichtprüfung | offen |

## Kaufentscheidung

Erst wenn ein notwendiges Bauteil identifiziert und die günstigste sichere Lösung geprüft wurde, wird Restbudget eingesetzt. Kandidaten: RTC (DS3231), Pegelwandler, Spannungsregler, Treiber, Löt-/Kleinmaterial. Keine dieser Positionen ist bisher als notwendig bestätigt.

Referenz: [GT-ACQI-22WO-Hack](https://spezifisch.codeberg.page/posts/2023-06-20/gt-acqi-22wo-digital-alarm-clock-hack/) mit AiP1640; [Quellcode](https://github.com/spezifisch/esp32-acqi-clock). Nur Vergleichsprojekt, nicht als RUNEAY-Pinout verwenden.
