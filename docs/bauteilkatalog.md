# Platinenatlas und Bauteilkatalog

**Stand: 22.12.2026 · RUNEAY Digital-Holzwecker, Platinenaufdruck DS6681/OS6681 V1.8_0506, 005.**

Dieser Atlas fasst die Fotos, Durchgangsprüfungen, Widerstands- und Spannungsmessungen sowie erfolgreichen Einzeltests zusammen. Er ersetzt ältere, teilweise widersprüchliche Arbeitshypothesen in der chronologischen [Hardwareanalyse](hardware.md) und im [Projektlog](project-log.md) **nicht als Messprotokoll**, sondern als aktuelle Referenz. Keine neuen elektrischen Messungen wurden für diesen Atlas durchgeführt.

## Fotoatlas

Die Bilder sind technische Beschriftungen über Ausschnitten der vorhandenen Originalfotos. Zu jeder SVG-Fassung gibt es im selben Ordner eine gleichnamige JPEG-Ansicht; keine generativ veränderten Leiterbahnen oder Bauteile. Die [unveränderten Originale](media/photos/) bleiben erhalten. Es wurden keine Videos hochgeladen.

| Ansicht | Beschriftetes Foto | Originalfoto(s) |
|---|---|---|
| Originalplatine, Rückseite | [01 Rückseite](media/annotated/01-rueckseite.svg) | [IMG_DF290760…](media/photos/IMG_DF290760-E4A4-4AD4-86DF-933750D69A25.jpeg) |
| Displayplatine, 64 Kanäle | [02 Vorderseite](media/annotated/02-vorderseite-leds.svg) | [IMG_4EB2D3F3…](media/photos/IMG_4EB2D3F3-F6B1-45E8-98E9-EF33FC86BBB1.webp) |
| Versorgung, Summer, Ambienteleiste | [03 Rechte Rückseite](media/annotated/03-versorgungs-und-summerbereich.svg) | [IMG_DF290760…](media/photos/IMG_DF290760-E4A4-4AD4-86DF-933750D69A25.jpeg) |
| Original-U5 mit überprüften Pins | [04 U5](media/annotated/04-u5-original-pinbelegung.svg) | [IMG_E4E20D9B…](media/photos/IMG_E4E20D9B-700D-4B67-84EA-72C9AD06F3E3.jpeg) |
| Treiber und Strom-Einstellwiderstände | [05 U1–U4, R1–R4](media/annotated/05-led-treiber-rext.svg) | [IMG_3787](media/photos/IMG_3787.jpeg), [IMG_3788](media/photos/IMG_3788.jpeg), [IMG_3790](media/photos/IMG_3790.jpeg) |
| Umbauten (Zwischenstände) | [06 U5, Q4, R14, C8](media/annotated/06-umbau-entfernte-bauteile.svg) | [IMG_3752](media/photos/IMG_3752.jpeg), [IMG_DDF39F59…](media/photos/IMG_DDF39F59-AD81-4F6F-9272-D78BA5E71F42.jpeg) |
| Externer Taster-Spannungsteiler | [07 Spannungsteiler](media/annotated/07-adc-spannungsteiler.svg) | [IMG_DCC06183…](media/photos/IMG_DCC06183-BD46-4208-ADBA-52535ABA90C1.jpeg) |
| ESP32-Development-Board | [08 ESP32-Anschlüsse](media/annotated/08-esp32-anschluesse.svg) | [ESP32-Originalfoto](media/photos/image%2820261218-143720%29.webp) |

![Rückseite mit Bauteilmarkierungen](media/annotated/01-rueckseite.jpg)

![Vorderseite mit Kanalnummern](media/annotated/02-vorderseite-leds.jpg)

### Leseschlüssel

- **M** = gemessen bzw. per Durchgang elektrisch zugeordnet; **F** = Funktionsprobe bestanden; **A** = Aufdruck/Sichtbefund; **H** = Hypothese, noch keine belastbare Verifikation.
- Türkis im Foto bedeutet bestätigte Identifikation oder bereits elektrisch/funktional bestätigte Zuordnung, **nicht**, dass jede einzelne Eigenschaft bekannt ist. Orange enthält eine offene Eigenschaft; Rot bezeichnet entfernte Bauteile.
- Spannungen sind gegen J1-G gemessen, sofern nicht anders angegeben. Eingang/Ausgang bedeutet bei passiven Bauelementen die beiden funktionalen Anschlussnetze, nicht einen eigenen aktiven Ausgang. „—“ = nicht anwendbar; „offen“ = nicht gemessen/bekannt. DC-Mittelwerte von PWM-Signalen sind keine Spitzenwerte.
- Widerstandswerte in eingebautem Zustand können durch parallele Strompfade verfälscht sein. Aufdruckwert und Messwert sind getrennt. Durchgangswerte von 0,3–0,8 Ω enthalten Messleitungs-/Kontaktwiderstand.
- Die Fotos stammen aus verschiedenen Umbauphasen. Die PCB-Seiten sind gespiegelt: hinten J1 G–V–D–C von links nach rechts, vorne C–D–V–G. Bei Messungen immer G elektrisch bestätigen, nicht nach Bildrichtung raten.

## 1. Versorgung und Anschlüsse

| Bauteil / Netz | Typ, Zweck | Eingang / Versorgung | Ausgang / Messwert | Widerstand / Wert | Nachgewiesene Verbindungen / Status |
|---|---|---|---|---|---|
| USB-C | USB-Strombuchse, Originalversorgung | 5 V DC (Gehäuse 5 V / 1 A) | J1 V: 4,59 V ursprünglich; später 4,61–4,70 V; 5,00 V bzw. 4,85 V nach U5-Ausbau | — | Versorgungsschaltung zur J1-V/G-Rail; genaue Zwischenbauteile D98/D99/D101 offen (A/M). Keine dokumentierte USB-Datenfunktion. |
| J1 G | Massekontakt | 0 V | 0 V | U5 P9 ↔ G 0,4 Ω; U1 P1 Durchgang | Elko-Minus, U1–U4 P21, Q10-Masse, Q3-Masse; gemeinsame ESP-GND (M) |
| J1 V | Hauptversorgung | USB-C | siehe oben | J1 V ↔ Elko-Plus Durchgang | U5 P10 (früher), R14/R42 oben, Q4/Q8-Versorgungspin, BZ1 B, D79 Anode (M). Nicht 3V3. |
| J1 D | Test-/Programmierkontakt? | offen | offen | Durchgang U5 P4 | Kein direkter DATA-Anschluss der Displaykaskade (M/H); nach U5-Ausbau kein nachgewiesener Nutzen. |
| J1 C | Test-/Programmierkontakt? | offen | offen | Durchgang U5 P3 | Kein direkter CLK-Anschluss der Displaykaskade (M/H). |
| C6 | Polarisierter Elektrolytkondensator, Puffer der Hauptversorgung | J1 V | J1 G am Minusbein | 1000 µF / 10 V aufgedruckt; ESR nicht gemessen | C6 + ↔ J1 V; C6 − ↔ J1 G (A/M); Lage nahe U5. |
| P+ / P− | Batterie-Federkontakte (3 × AAA im Originalgehäuse) | Batteriespannung nicht gemessen | offen | — | Gehäuse-/PCB-Markierung (A); Batterie-Umschaltung, direkte Zuordnung der Rails und Verhalten bei USB nicht bestätigt. Kein Parallelbetrieb mit ESP/USB geplant. |
| D98 / D99 / D101 | Dioden-/Diodenfootprints nahe J1, genaue Typen/Funktion offen | offen | offen | offen | Nur Bauform/Siebdruck (A); nicht als Schutz- oder ORing-Dioden behaupten. |
| R12 / R13 | SMD-Widerstände nahe USB-C | offen | offen | Aufdruck nicht sicher ablesbar | (A), keine durchgemessenen Netze. |
| R17 / R18 | SMD-Widerstände nahe USB-C | offen | offen | Aufdruck 512 = 5,1 kΩ (A; Foto IMG_3751), nicht gemessen | Möglicher USB-C-Bezug, CC-Verschaltung nicht geprüft (H). |

**Versorgungszustand des Umbaus:** Originalplatine und ESP separat über USB. Gemeinsame Masse, keine Verbindung der beiden 5-V-Rails. Nach Q4/R14-Ausbau ESP 3V3 über grünes Kabel am früheren Q4-Ausgang zum LED-Logiknetz. Bei allein versorgtem ESP wurden dort 3,30 V und an J1 V nur 0,03 V gemessen. Mit zugeschaltetem Original-USB wurden die Kontrollspannungen als passend gemeldet (keine numerischen Einzelwerte). LED-Anoden vorläufig nur über 11-kΩ-Testwiderstand von J1 V zum Q8-Ausgang versorgt.

![Rechte Rückseite der Originalplatine](media/annotated/03-versorgungs-und-summerbereich.jpg)

## 2. Displaytreiber und LED-Strom

### ICs und passive Beschaltung

| Bauteil | Typ / Zweck | Versorgung / Eingang | Ausgang / elektrische Daten | Wert / Widerstand | Verbindungen und Status |
|---|---|---|---|---|---|
| U1 | Fuman TC5020HJ, SSOP-24, 16-Kanal-Konstantstrom-LED-Treiber | P24: ursprünglich 4,59 V, korrigiert 4,61/4,70 V; jetzt 3,30 V. P2 DATA, P3 CLK, P4 LE (aktuell ESP 3,3-V-Logik) | 16 Konstantstromsenken; SDO P22 → U2 P2. LED-Ausgangsspannungen/Strom nicht gemessen | R1 = 680 Ω nominal, 670 Ω gemessen | GND P1/P21; P23 → R1 → GND, P24 → C1/Logiknetz (A/M/F); Familien-Pinout siehe unten. |
| U2 | TC5020HJ, SSOP-24, 16 Senken | P24 wie U1; P2 von U1 P22; P3/P4 gemeinsam | P22 → U3 P2; LED-Ausgänge nicht individuell auf IC-Pinnummern verfolgt | R2 = 680 Ω nominal | P21 GND, P24 Logiknetz; R2 als REXT plausibel (A/M/F, R2-Netz H). |
| U3 | TC5020HJ, SSOP-24, 16 Senken | P24 wie U1; P2 von U2 P22; P3/P4 gemeinsam | P22 → U4 P2 | R3 = 1 kΩ nominal | P21 GND, P24 Logiknetz; R3 als REXT plausibel (A/M/F, R3-Netz H). |
| U4 | TC5020HJ, SSOP-24, 16 Senken | P24 wie U1; P2 von U3 P22; P3/P4 gemeinsam | P22 Kaskadenende; weiterer Anschluss nicht verifiziert | R4 = 1 kΩ nominal | P21 GND, P24 Logiknetz; R4 als REXT plausibel (A/M/F, R4-Netz H). |
| R1 | SMD-Strom-Einstellwiderstand (REXT) U1 P23 | P23, tatsächliche Pinspannung offen | GND | Code 681 = 680 Ω; direkt **670 Ω**; unteres Pad nach GND 669 Ω; oberes Pad 0 Ω | Unteres Pad ↔ U1 P23 1,2 Ω mit Piepen, oberes ↔ GND (M/A). Orientierung gemäß IMG_3787. |
| R2 | SMD-Widerstand neben U2 | vermutlich U2 P23 (H) | vermutlich GND (H) | 681 = 680 Ω (A) | Unverändert; Pin-Netz/Einzelwert nicht direkt gemessen. |
| R3 | SMD-Widerstand neben U3 | vermutlich U3 P23 (H) | vermutlich GND (H) | 102 = 1 kΩ (A) | Unverändert; Pin-Netz/Einzelwert nicht direkt gemessen. |
| R4 | SMD-Widerstand neben U4 | vermutlich U4 P23 (H) | vermutlich GND (H) | 102 = 1 kΩ (A) | Unverändert; Pin-Netz/Einzelwert nicht direkt gemessen. |
| C1 | Keramischer SMD-Kondensator, mögliche Logik-Abblockung | Ein Pad zu U1 P24 / Q4-Ausgang; jetzt Logiknetz 3,3 V | Gegenseite offen | Kapazität/Spannungsfestigkeit offen | C1 links in damaliger Fotoorientierung ↔ U1 P24/Q4-Ausgang gemessen (M/A); Gegenpad und genaue Funktion nicht nachgemessen. |
| C2 / C3 / C4 | Keramische SMD-Kondensatoren neben U2/U3/U4 | offen | offen | Kapazitäten/Spannungsfestigkeit offen | Vermutete Abblockung, nicht elektrisch verfolgt (A/H). |
| R7 / R8 | SMD-Widerstände | offen | offen | Code 120 = **12 Ω** jeweils (A), kein Messwert | Funktion/Netze offen, nicht REXT oder Serienbuswiderstand unterstellen. |

![Identifizierte LED-Treiber und REXT-Widerstände](media/annotated/05-led-treiber-rext.jpg)

### TC5020HJ-Anschlussbelegung

Die Typidentifikation TC5020HJ und die 16-Kanal-Funktion sind durch Aufdruck/Fuman belegt. Ein detailliertes Datenblatt speziell für **HJ** ist nicht verfügbar; das verwandte EJ-Datenblatt ist eine Referenz, kein vollständiger HJ-Ersatz. DATA/CLK/LATCH und die 64-Kanal-Kaskade sind funktional getestet. Die einzelnen physikalischen OUT-Pins wurden nicht bis zu jeder LED auf Durchgang verfolgt.

| Pin (Draufsicht, Pin-1-Punkt beachten) | Funktion | Netz / Evidenz |
|---|---|---|
| 1 | GND (Familien-Pinout) | U1 P1 ↔ J1 G bestätigt; GND-Logikanschluss |
| 2 | SDI | ESP GPIO23 → ehemalige U5 P5 → U1 P2; U2/3/4 jeweils vorheriger Treiber P22 |
| 3 | CLK | Alle vier gemeinsam; ehemalige U5 P20 → ESP GPIO18 |
| 4 | LE / LATCH | Alle vier gemeinsam; ehemalige U5 P21 → ESP GPIO21 |
| 5–20 | OUT0–15 gemäß EJ | LED-Stromsenken; physischer LED-zu-Pin-Verdrahtungsplan nicht gemessen |
| 21 | /OE gemäß EJ (aktiv Low) | Gemeinsames GND-Netz gemessen; kein zusätzlicher GPIO oder PWM hier |
| 22 | SDO | U1 → U2 → U3 → U4, jeweils P22→P2; Ende offen |
| 23 | REXT | R1→U1 P23 nachgewiesen; R2–R4 Analogie |
| 24 | VDD | Alle vier am ehemaligen Q4-Ausgang, jetzt ESP 3V3 |

Im 11-kΩ-Testzweig ist der **Gesamtstrom** bei 5 V auf höchstens ca. 0,45 mA begrenzt (5 V / 11 kΩ; real kleiner). Das ist kein Regelstrom je LED. EJ-Referenzformel 1,25 V × 15 / REXT ergäbe rechnerisch 27,57 mA bei 680 Ω bzw. 18,75 mA bei 1 kΩ; diese Werte sind **nicht** der gemessene TC5020HJ-Strom und keine Freigabe zur direkten Anodenversorgung. Bei R1 gemessenen 670 Ω ergäben sich unter derselben, unbestätigten EJ-Annahme 27,99 mA. REXT/HJ-Grenzwerte, Summe der aktiven Kanäle und Verlustleistung sind vor der finalen Versorgung separat zu prüfen.

### High-Side-Zweige

| Bauteil | Typ / Zweck | Eingang | Ausgang | Widerstand / Messwert | Verbindungen / Zustand |
|---|---|---|---|---|---|
| Q4 | Dreipoliger High-Side-Logikversorgungsschalter; P-MOSFET sehr plausibel, exakter Typ offen | Rechts oben J1 V; rechts unten R14-Unterseite | Einzelpin links → U1–U4 P24/C1. Original 4,61 V hell / 4,70 V gedimmt. Nach U5-Ausbau einmal unerwartet 2,16 V bei V=4,85 V und Steuerknoten 3,99 V | Diode Ausgang→V 0,328 V, umgekehrt OL; Lastnetz gegen GND 14,84 kΩ | **Entfernt**. Q4-Ausgangspad → grünes Kabel → ESP 3V3; Messung 3,30 V. Kein direktes 5-V-Logiknetz mehr (M/F/H Typ). |
| R14 | SMD-Pull-up im Q4-Steuerzweig (nicht U5-GPIO) | Oberes Pad J1 V (0,4 Ω zur Rail) | Unteres Pad Q4 Steueranschluss; gemessen 3,99 V bei Rail 4,85 V | Code 102 = 1 kΩ, direkt 0,999 kΩ gemeldet; LATCH↔V vor Ausbau ≈2,0 kΩ, LATCH↔R14 unten 0,96 kΩ | **Entfernt**. Unerwünschte Spannungen an LATCH/Logik verschwanden (beide 0 V bei allein versorgter Originalplatine); zweiter Pfad nicht identifiziert (M/A). |
| Q8 | Dreipoliger High-Side-Schalter, versorgt alle geprüften Front-LED-Anoden; P-MOSFET plausibel, exakter Typ offen | Rechts oben J1 V; rechts unten Steuerknoten über R42 | Einzelpin links → LED-Pluspads (≈0,3 Ω). Original DC-Mittelwerte aus/Stufe 1/2/max. 2,31/2,36/2,52/2,71 V. Nach U5-Ausbau 0,02 V bei 4,85 V Rail und Steuerknoten 4,85 V | Diode Ausgang→V 0,325 V, umgekehrt OL | Bestückt; Kabel am Einzelpin. Testwiderstand von J1 V zum Ausgang. **Kein direkter ESP-GPIO am mutmaßlichen Gate; kein finaler Betrieb freigegeben.** Laststrom und Spitzenwerte offen (M/F/H Typ). |
| R42 | SMD-Pull-up im Q8-Steuerzweig | Oberes Pad J1 V (0,8 Ω zur Rail) | Unteres Pad Q8 Steuerknoten (0,6 Ω zum Q8-Pin); 4,85 V bei Rail 4,85 V im Aus-Zustand | 102 = 1 kΩ nominal, direkt 0,999 kΩ gemeldet | Bestückt, Pull-up nach V (M/A/H genaue Transistorart). |
| R-Test-LED | Externer 11-kΩ-Metallfilmwiderstand, provisorische Strombegrenzung | J1 V 4,85–5,00 V im separat beobachteten USB-Betrieb | Q8 ehemaliger/aktueller Ausgangsknoten und Front-Anoden, Spannung unter Testlast nicht numerisch protokolliert | 11 kΩ nominal, 1 %, 0,25 W laut Bestand; I gesamt ≤0,455 mA rechnerisch bei 5 V | **Nur Test**, alle 64 Kanäle erfolgreich einzeln aktiviert. Kein Leistungswiderstand für finale Anzeige (F/A). |

![Entfernte Bauteile und Entkopplung des 3,3-V-Logiknetzes](media/annotated/06-umbau-entfernte-bauteile.jpg)

### Vorderseiten-LEDs

Alle 65 physischen Lichtpositionen (64 Testkanäle, Doppelpunkt zweimal Kanal 40) sind [im Foto markiert](media/annotated/02-vorderseite-leds.svg). IDs sind **Firmware-Bitnummern**, keine D-Siebdrucknummer oder Treiberpin. Physische D-Referenzen bleiben auf dem Originalfoto sichtbar. Alle geprüften Anoden hängen gemeinsam an Q8-Ausgang; die Kathoden werden von U1–U4 als Stromsenken geschaltet. Einzel-Vorwärtsspannung, Farbe außerhalb der beobachteten grünen/weißen Statuspaare, LED-Typcode und LED-Strom sind nicht separat gemessen. Ein Kanaltest war mit jeweils einer LED bzw. zwei am Doppelpunkt und begrenztem Gesamtstrom sichtbar.

| Ziffer von links (A oben, dann B,C,D,E,F,G im üblichen Schema) | A | B | C | D | E | F | G |
|---|---:|---:|---:|---:|---:|---:|---:|
| Stunde 1 |53|50|60|58|59|51|52|
| Stunde 2 |54|48|62|63|61|49|55|
| Minute 1 |42|46|33|32|37|47|39|
| Minute 2 |41|44|36|35|34|43|38|
| Klein 1 |11|0|7|6|5|1|3|
| Klein 2 |12|13|10|8|9|15|14|

Weitere LED-Positionen: Mitte oben 45, Doppelpunkt 40/40; links neben Klein 1 oben/unten 2/4; rechts neben Klein 2 oben/unten 25/24; äußerstes Paar oben/unten 56/57. Statusreihe 1 von links 30/31/28/29/23/22/21/20, Statusreihe 2 von links 16/17/18/19/26/27. Grüne Status-LEDs: 30, 28, 23, 21, 16, 18, 26; jeweils benachbarte weiße LED. Exakte Symbolbedeutung hinter dem Original-Lichtleiter noch nicht für jede LED bestätigt.

Als Besonderheit liegt LED D64 auf dem Foto im ungewöhnlichen linken oberen Bereich der ersten Ziffer; Markierung Kanal 51 entspricht der beobachteten Position im 48–55-Test, nicht einer geometrisch idealisierten Siebensegment-Anordnung. Die D1-Anode wurde beim Q8-Durchgangstest exemplarisch bestätigt. [Schematische Kanalbelegung](display-mapping.svg).

## 3. Tasten, ADC und Widerstandsnetz

Alle rechten Schaltkontakte teilen den früheren U5 P13, Auskopplung über S5 rechts. R28 nach GND. Original links über unterschiedliche Serienwiderstände an J1 V; R29 und R26 sind eindeutig räumlich und elektrisch zugeordnet. Bei den übrigen Tastern sind die Widerstandswerte der Pfade bekannt, nicht jeder einzelne Siebdruck.

| Taster / Vorwiderstand | Typ / Zweck | Eingang | Original-Ausgang (P13) | R-Pfad vor / nach U5-Ausbau | Anschluss / Status |
|---|---|---|---:|---|---|
| S5 / R29 | SMD-Schließer Snooze/Start-Stop; Seriencodierung | J1 V über R29 | 1,06 V | 150 kΩ (154); nach Ausbau 132 kΩ in-circuit | R29 unten ↔ V, oben ↔ S5 links; S5 rechts ↔ P13 0,5 Ω; Taste gedrückt Kontakt 0,50 Ω (M/F); kurz Snooze, lang Stop |
| S3 / R26 | SMD-Schließer Minus; Seriencodierung | J1 V über R26 | 0,56 V | 330 kΩ (334); nach Ausbau 248 kΩ | R26 links ↔ V, rechts ↔ S3 links, S3 rechts ↔ S5 rechts (M/F); Smart-Event |
| S4 / R27? | SMD-Schließer Plus | J1 V über 75-kΩ-Pfad | 1,74 V | 75 kΩ gemeldet; nach Ausbau 70 kΩ | S4 rechts ↔ S5 rechts; R27 daneben visuell möglicher 753, exakte Zuordnung nicht direkt gemessen (M/F/H) |
| S7 | SMD-Schließer SET | J1 V über 33-kΩ-Pfad | 2,70 V | 33 kΩ gemeldet; nach Ausbau 32 kΩ | S7 rechts ↔ S5 rechts (M/F); einzelne R-Referenz offen |
| S8 | SMD-Schließer Alarm | J1 V über 10-kΩ-Pfad | 3,83 V | 10 kΩ gemeldet; nach Ausbau 10 kΩ | S8 rechts ↔ S5 rechts (M/F); einzelne R-Referenz offen; Schließer geprüft |
| R28 | SMD-Pulldown des Tasternetzes | S5 rechts ↔ R28 links | rechts ↔ J1 G | 105 = 1 MΩ; S5↔G nach Ausbau 0,984 MΩ; ältere Angabe „847“ ohne geklärte Einheit nicht übernehmen | R28 links↔S5 rechts, R28 rechts↔J1 G piept; bleibt bestückt (M/A). |
| R-ADC-oben | 3 × 11 kΩ in Reihe (Metallfilm) | S5-Tasterabgriff rot, max. Hauptversorgung; belasteter Tasterknoten | ADC-Knoten / gelb | 33 kΩ nominal | Eingang → 33k → ADC-Knoten (Foto und Test F/A). |
| R-ADC-unten | 2 × 11 kΩ in Reihe | ADC-Knoten | GND schwarz | 22 kΩ nominal | ADC-Knoten → 22k → GND (F/A). |
| C-ADC | Keramikkondensator, Filter | ADC-Knoten | GND | 100 nF (104, laut Bestand); Kapazität nicht gemessen | Parallel zum 22-kΩ-Zweig (Foto/F). |

Bei Widerstandsmessung in-circuit nach U5-Ausbau: J1 V ↔ S5 ohne Taste 0,914 MΩ. Dieses parallele Netz erklärt die niedrigeren Widerstände der Schaltpfade; nicht als neue Serienwiderstände einsetzen. Der ideale externe Teilerfaktor ist 22/(33+22)=0,4; 5 V ideal niederohmig ergeben 2,0 V am ADC. Im separaten 3,31-V-Test: 1,32948 V live (Soll 1,324 V). Die tatsächlichen Tastenpegel sind wegen Serienwiderständen, R28 und ADC-Eigenschaften anders.

| Taste | ADC-Historie min–max (V) | Aktives Firmwarefenster (V) |
|---|---:|---:|
| Keine | 0,075 | 0,000–0,085 |
| Minus | 0,10624–0,28149 | 0,095–0,330 |
| Snooze | 0,40565–0,50323 | 0,360–0,600 |
| Plus | 0,71667–0,80695 | 0,650–0,920 |
| SET | 1,09590–1,19054 | 1,000–1,320 |
| Alarm | 1,48269–1,67100 | 1,400–1,850 |

Historie: 19.12., die einzelne frühe Alarmauslösung bei 1,48269 V wurde dem Spannungscluster zugeordnet; keine vollständige Abtastung der Analogspitzen. Alle fünf Tasten funktionieren in HA; Mehrfachdruck und Langzeit-/Offline-Abnahme offen. [Aktueller Decoder in clock.yaml](../firmware/clock.yaml).

![Verlöteter Taster-Spannungsteiler](media/annotated/07-adc-spannungsteiler.jpg)

## 4. Summer und Ambientebeleuchtung

| Bauteil | Typ / Zweck | Eingang / Versorgung | Ausgang | Widerstand / Elektrische Daten | Netze / Zustand |
|---|---|---|---|---|---|
| BZ1 | Schallwandler; passiv elektromagnetisch sehr plausibel (Tonhöhe folgt PWM, niedriger DC-Widerstand), exakter Typ offen | B an J1 V, ca. 5 V | A an Q10-Lastpin | 15,5 Ω in-circuit gemessen; kein Betriebsstrom gemessen | Lauter Ton bei 2 kHz im neuen Anschlussversuch bestätigt (F/M/H Typ). Nicht direkt an GPIO treiben. |
| Q10 | Dreipoliger Low-Side-Summertreiber; genaue Art BJT/MOSFET unbekannt | Steuerknoten über R30; aktuell GPIO25 PWM 0/3,3 V nominal | Einzelpin → BZ1 A, anderer Pin GND | Q10 Massepfad 0,5 Ω, Steuerpin→R30 0,3 Ω; Diodentest 0,567 V in einer Richtung und OL zurück gemeldet, kein eindeutiger Typbeleg | Original P24→R30→Q10, R23 Pulldown; jetzt ESP GPIO25→ehem. U5 P24→R30. 2-kHz-Ton erfolgreich; Laststrom/Kollektor- oder Drainspannung nicht belastbar bestimmt (M/F). |
| R30 | SMD-Serienwiderstand Q10-Steuerung | U5 P24 früher; heute GPIO25 nominal 0/3,3 V PWM | Q10 Steueranschluss | 102 = 1 kΩ (A); P24↔R30 Eingang 0,5 Ω, Q10↔R30 Ausgang 0,3 Ω | Netze gemessen; kein stabiler gemessener Spannungsabfall im Betrieb (M). |
| R23 | SMD-Pulldown Q10-Steuerknoten | Q10 Steueranschluss | J1 G | 103 = 10 kΩ (A); GND-Verbindung 0,4 Ω | Kein Serienwiderstand zur MCU; gemeinsame Masse zu U5 P9/U1 P21 (M). |
| D100 | SMD-Diode parallel zu BZ1; Freilaufdiode plausibel | BZ1 A / BZ1 B parallel (Polaritätsbezeichnung im konkreten Foto nicht verifiziert) | — | BZ1 A↔D100 linkes Pad 0,3 Ω, gekreuzt 15,5 Ω; B↔rechtes Pad 0,4 Ω, gekreuzt 15,5 Ω (ursprüngliche Messorientierung!) | Parallelschaltung eindeutig, Typ/Polung/Vorwärtsspannung noch offen. **Kein priorisierter Temperatursensor-Kandidat** (M/H Typ). |
| Q3 | Dreipoliger Low-Side-Schalter für Ambienteleiste, genauer Typ unbekannt | Steuerpin über R10 von U5 P12 (jetzt frei); GND am anderen Pin | Einzelpin unten → R79 rechtes Pad → LED D79 | Q3 GND 0,4 Ω, Q3 Steuer↔R10 0,3 Ω; Laststrom/Schaltpegel offen | Beschaltung exemplarisch bestätigt, keine aktive ESP-Steuerung; Ambiente vom Nutzer zurückgestellt (M). |
| R10 | SMD-Serienwiderstand Q3 | Ehem. U5 P12 (kein ESP-Anschluss) | Q3 Steuerpin | 102 = 1 kΩ (A); P12↔R10 Eingang 0,4 Ω | Ausgang↔Q3 0,3 Ω (M). |
| D79 | SMD-LED der Ambienteleiste | Linkes Pad ↔ J1 V | Rechtes Pad ↔ R79 links | Vorwärtsspannung/Strom nicht gemessen | Exemplarisch verfolgt; LED-Zweig über R79, Q3 nach GND (M). |
| R79 | SMD-LED-Serienwiderstand | D79 rechtes Pad | Q3 Einzelpin | 221 = 220 Ω nominal (A) | R79 links ↔ D79 rechts, R79 rechts ↔ Q3 einzeln, Durchgang (M). |
| Weitere Rückseiten-LEDs und Serienwiderstände | SMD-Ambientelichtreihe | voraussichtlich J1 V (H) | voraussichtlich Q3-Zweig (H) | Einzelwerte nicht alle abgelesen/gemessen | Bauteilgruppe optisch identifiziert, D79/R79 exemplarisch vermessen; keine ungemessenen individuellen Netze behauptet. |

BZ1 und Q10 bleiben auf der Originalplatine; GPIO25 ist nur das Steuersignal über R30. Lautstärke bei 2 kHz nach Neuverkabelung bestätigt. Dauerbetrieb im geschlossenen Gehäuse und maximaler Laststrom noch nicht abgenommen.

## 5. Originalcontroller U5, Sensorik und weitere passive Bauteile

![U5 mit verifizierten ursprünglichen Anschlüssen](media/annotated/04-u5-original-pinbelegung.jpg)

| Bauteil | Typ / Zweck | Eingang | Ausgang | Wert | Verbindungen/Status |
|---|---|---|---|---|---|
| U5 | 24-poliger ursprünglicher Controller, exaktes Modell nicht ablesbar | P10 V (ca. 4,6–5 V), P9 GND; P13 Tasten; P3/P4 J1 C/D, Funktion offen | P5 DATA, P20 CLK, P21 LATCH, P24 Summer, P12 Ambiente | IC-Typ/Pin-Nennwerte offen | Alle genannten Funktionsnetze bis zur Peripherie verfolgt. U5 **entfernt**; ESP32 übernimmt die Funktionen (M/F, IC-Modell H). |
| Y1 | Silberner zweipoliger Metallzylinder, sehr wahrscheinlich Uhrenquarz | vermutete Oszillatoranschlüsse U5 (nicht verfolgt) | — | Frequenz unbekannt; 32,768 kHz nicht gemessen | Optische Bauform/Referenz, keine Weiterverwendung vorgesehen (A/H). |
| C8 | Keramischer SMD-Kondensator neben U5/Y1 | offen | offen | Wert nicht bekannt | Versehentlich entfernt; genaue Funktion/Netz nicht ermittelt. **Kein Ersatzwert geraten.** |
| C9 | Keramischer SMD-Kondensator, U5-Umgebung | offen | offen | Kapazität/Spannungsfestigkeit offen | Bestückung sichtbar; Netze offen (A). |
| C15 | Keramischer SMD-Kondensator links neben U5; Versorgungs-Abblockung plausibel | Unteres Pad ↔ J1 V (Durchgang gemeldet) | Oberes Pad ↔ J1 G (Durchgang gemeldet) | Kapazität/Spannungsfestigkeit offen | Orientierung USB-C unten. Nach U5-Pad-5-Abriss zunächst fälschlich als DATA-Abgriff vermutet. Alle LEDs blinkten beim Test. Erneute Messung mit getrenntem DATA-Kabel: U1 P2 und U2 P2 gegen G laut Nutzer scheinbar kein Durchgang, im Widerspruch zur vorherigen Messung (1,3 Ω an U1 P2 gegen G gemeldet). Messpunkt und Kontakt überprüfen. C15 **nicht** als DATA-Anschluss verwenden. |
| R44 | SMD-Widerstand nahe U5/Y1 | offen | offen | 102 = 1 kΩ (A) | Funktion/Netze nicht ermittelt. |
| R50 | SMD-Widerstand unter U5 | offen | offen | 473 = 47 kΩ (A) | Funktion/Netze nicht ermittelt. |
| R16 / R22 / R11 | SMD-Widerstände rechts nahe BZ1 | offen | offen | Keine belastbar verifizierten Werte | Lage markiert, keine bestätigte Schaltung/Sensorfunktion (A). |
| PH | Zweipoliger optischer Baustein mit dunkelblauer runder Fläche und Plusmarkierung | Versorgung offen | Pegel/Signalrichtung offen | Keine Widerstandsmessung | Wahrscheinlich Lichtsensor/Photodiode (H), genaue Art und Netz nicht bestätigt. Keine eindeutige Temperaturfunktion. |

### Temperaturmessung — offene Untersuchung

Die Originalanzeige zeigte 23 °C ([IMG_3714](media/photos/IMG_3714.jpeg)). Der Temperatursensor ist **noch nicht identifiziert**. Kein eindeutiger NTC-Siebdruck auf den verfügbaren Fotos, keine gesicherte temperaturabhängige Widerstandsmessung, kein bestätigtes internes U5-Temperaturmessverfahren. D100 ist elektrisch parallel zum Summer, nicht als Temperatursensor nachgewiesen. PH sieht optisch aus wie ein Lichtsensor. Q3 ist bereits als Ambientetreiber ermittelt. R16/R22 usw. sind nicht deshalb Temperaturfühler, weil sie noch ungeklärt sind. Der zweite unveränderte Wecker dient später zur Referenzmessung; keine weiteren Komponenten auf Verdacht entfernen.

## 6. ESP32 und aktuelle Verbindungsliste

![ESP32 verwendete Anschlüsse](media/annotated/08-esp32-anschluesse.jpg)

| Bestandteil | Typ / Zweck | Eingang | Ausgang | Widerstand / Wert | Netz / Status |
|---|---|---|---|---|---|
| ESP32-Modul | ESP32-WROOM-32, klassisches 38-Pin-Devboard; Flashlog ESP32-D0WD-V3 Rev. 3 | 3V3-Logik bzw. USB-versorgtes Devboard | 3,3-V-GPIOs und ADC1 | — | ESPHome-Firmware läuft; exakte Devboard-Herstellerrevision offen (A/F). |
| Micro-USB | Stromversorgung und serielle Programmierung | USB 5 V | Board 5V-Pin 4,90 V im separaten Test | — | USB-UART und 3,3-V-Regler am Board (M/F). |
| 3V3-Regler | Board-Spannungsregler, Typ nicht ablesbar | USB/5V-Rail | Board 3V3-Pin 3,31 V separat, 3,3 V am Display-Logiknetz | — | ESP-Modul und U1–U4 Logik; Reserve und Strombelastbarkeit bei voller Anzeige nicht gemessen (M/H exakter Reglertyp). |
| USB-UART | USB-Seriell-Brücke | USB | Serieller ESP-Programmieranschluss | — | WebSerial VID 10c4, PID ea60 beobachtet; exakter IC-Aufdruck nicht gesichert. |
| BOOT / RST | Board-Taster | digitale Boot/Reset-Netze | Start/Reset-Funktion | Nicht gemessen | Original-Devboard-Bedienelemente; nicht Taster des Weckers (A/F). |

| ESP32 | Richtung | Ziel auf Originalplatine | Spannung bzw. Status |
|---|---|---|---|
| GND | Masse | J1 G | 0 V gemeinsam |
| 3V3 | Versorgung | Grünes Kabel am ehemaligen Q4-Einzelpad | 3,30 V gemessen |
| GPIO23 | Ausgang | DATA → U1 P2; ursprünglich ehem. U5 P5, nach mutmaßlichem Padabriss Pad 5 vermutlich abgerissen; reparierter DATA-Abgriff am Leiterbahnrest innerhalb des U5-Footprints (IMG_3802.jpeg, 57 % x / 44 % y; Durchgang U1 P2 vom Nutzer gemeldet). Kein Piepton gegen GND, J1 V und 3V3; Anschluss hergestellt und Display erneut funktionierend laut Nutzer. Ob 1-kΩ-Serienwiderstand dauerhaft verbaut wurde und Zugentlastung ausgeführt ist, nicht gemeldet. C15 oben als GND gemeldet, nicht verwenden | 0/3,3 V nominal; Displayfunktion vor und nach Reparatur gemeldet (F) |
| GPIO18 | Ausgang | ehem. U5 P20 → alle Ux P3 CLK | 0/3,3 V nominal; Displaytest F |
| GPIO21 | Ausgang | ehem. U5 P21 → alle Ux P4 LE | 0/3,3 V nominal; Displaytest F |
| GPIO25 | PWM-Ausgang | ehem. U5 P24 → R30 → Q10 | 2 kHz, 50 %, nominal 0/3,3 V; Ton F |
| GPIO34 | ADC-Eingang | Gelbes Kabel am Abgriff des 33k/22k-Teilers; roter Teiler-Eingang S5 | gemessene Bereiche siehe Tasten |
| GPIO26 | Nicht aktiv genutzt | Kein Anschluss am 5-V-Q8-Steuerknoten | Q8-Ansteuerung noch nicht freigegeben |
| GPIO35 / GPIO27 | Nicht belegt im funktionalen Paket | frühere Test-/Sensorvorschläge, nicht umgesetzt | Temperatursensor offen |

Das Board wurde bereits mit dem funktionalen ESPHome-Paket geflasht. Die Firmware enthält die lokale Wecklogik, 5-Tasten-Erkennung und Testkanäle. Vollast und dauerhafte LED-Leistungsversorgung sind noch nicht abgenommen. **Q8 nicht direkt mit 3,3 V verbinden oder J1 V auf den LED-Anoden brücken**, solange die tatsächliche Last und Grenzdaten nicht geklärt sind. Dieser Atlas ist kein finaler Verdrahtungs-/Leistungsfreigabeplan.

## Quellen

- Eigene [Originalfotos](media/photos/), [vollständiges Messprotokoll](project-log.md), [Hardwareanalyse](hardware.md), [Firmware](../firmware/clock.yaml), [Displaymapping](display-mapping.svg).
- [Fuman TC5020HJ, Hersteller-Produktseite](https://www.superchip.cn/front/product_detail?id=33&name=TC5020HJ&pid=4): 16-Kanal-Konstantstromtreiber; detailliertes Handbuch auf Anfrage.
- [TC5020EJ-Datenblatt (verwandter Typ, keine bestätigte HJ-Spezifikation)](https://www.chipsourcetek.com/DataSheet/TC5020EJ.pdf), [TC5020-Familien-Datenblatt](https://w.electrodragon.com/w/images/e/e9/TC5020-FUMAN.pdf).
- [ESP32-Datenblatt von Espressif](https://documentation.espressif.com/ESP32_datasheet_en.pdf): GPIO34–39 nur Eingänge, GPIO34 ohne interne Pull-Widerstände.
