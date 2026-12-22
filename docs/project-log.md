# Projektlog und Abnahmetests

## 2026-12-15 – Planung und Kauf

Ziel: Smartphone-Wecker durch HA-steuerbaren klassischen Digitalwecker ersetzen. Maximal 30 EUR, keine Cloud-Abhängigkeit, getrennte physische Snooze-/Stop-Bedienung, HA-Weckzeiten und Anzeige von HA-Klimadaten, lokale Wecklogik. Kein 3D-Drucker. Fertiggeräte (Habity, Qingping CGD1, Ulanzi TC001, Sone Smart One/Tuya) erfüllten in der bisherigen Recherche nicht nachweislich alle Anforderungen im Budget. Kein Kauf eines ungeprüften Smart-Weckers empfohlen; stattdessen bewusst preiswerter Retrofit als Experiment.

RUNEAY bestellt: 13,49 EUR, [Amazon-Link](https://amzn.eu/d/0dI5zGtO), ASIN B0HNKFXL85. ESP-WROOM-32, DHT, Jumperkabel und USB-Versorgung vorhanden. Kein weiterer Kauf beschlossen. Restbudget 16,51 EUR vor ggf. noch offenen Versandkosten. Displayansteuerung über Segmente vermutet, nicht bestätigt.

## 2026-12-17 – Gerät erhalten, erste Sicht- und Funktionsprüfung

Vier Außenaufnahmen und zwei Videos zeigen das Originalgerät im Betrieb; keine Innenaufnahmen oder elektrischen Messungen. USB-C-Eingang am Gehäuse mit 5 V / 1 A beschriftet (Nennangabe, kein gemessener Verbrauch). Batteriefach 3 × AAA. Physische Tasten (von links bei Blick auf die Front): Alarmsymbol, SET, +, −, LIGHT/SNOOZE. Rückseite mit DST-/Sonnensymbol und Aussparung; genaue Funktion offen. Keine offensichtlichen Schrauben auf den gezeigten Außenflächen; Befestigung der Front und Gehäuseclips unbekannt.

Visuelle Beobachtungen:
- Front: Holzoptik, vier große 7-Segment-Stellen, Doppelpunkt, zwei kleinere Ziffern mit °C, Wochentage MON–SUN (ausgewählter Tag grün, übrige weiß), grünes Ambientelicht an der Unterkante.
- IMG_3715.mp4 (120,5 s): 0:00 und 23 °C am Anfang, L03 um 00:13 (wahrscheinlich Einstellung), vier Stellen im Datums-/Einstellmenü um 00:40, 7:00 mit Alarm-1-Symbol um 01:07, dAYS um 01:33. Die Originalanzeige kann einige Buchstaben über Segmentmuster darstellen.
- IMG_3716.mp4 (72,1 s): Ambientelicht zunächst grün; ab ca. 00:14 aus, während Uhr und Temperatur weiter angezeigt werden. Uhrzeit im Verlauf 7:19 → 7:20. Doppelpunkt in Stichproben an/aus.
- Audio wurde nicht ausgewertet; Klingeln, tatsächliche Snooze-/Stop-Funktion und Verhalten nach Stromverlust noch nicht verifiziert.
- Ein Prozentzeichen ist nicht sichtbar. Für Feuchteanzeige muss später ein eindeutiges Segment-/Einheitenkonzept gefunden werden; ggf. rH im Wechsel mit Wert, °C nur bei Temperatur.

Nächster Schritt: restliche Originalfunktionen prüfen, USB trennen, Batterien entfernen, Gehäuse vorsichtig auf versteckte Schrauben/Clips/Fuge prüfen; nicht an der Displayfolie hebeln. Platinenfotos beider Seiten, Chipaufdrucke, Kabel/Steckverbinder und Platz für vorhandenen ESP-WROOM-32 dokumentieren. Budget unverändert 13,49 EUR bekannt, 16,51 EUR Rest vor ggf. Versand. Kein neuer Kauf beschlossen.

### Nachtrag – Werkzeugbestand und Alarmtest (17.12.2026)

Multimeter und Lötkolben sind vorhanden; keine Beschaffung nötig. Laut Nutzer hat der Originalalarm beim bisherigen Test nicht ausgelöst. Ursache unbekannt (u. a. Alarmaktivierung, Tagesauswahl, bereits vergangene Weckzeit oder Alarmgeber noch zu prüfen); kein belegter Hardwaredefekt. Akustischen Test später außerhalb der Arbeit nachholen: Alarm bewusst aktivieren, passenden Wochentag bzw. alle Tage wählen und Weckzeit 1–2 Minuten in die Zukunft setzen. Erst bei tatsächlichem Klingeln Stop/Snooze prüfen. Budget unverändert.

### Gehäuseöffnung – erste Untersuchung

Nutzer erkennt Rastnasen unter dem transparenten Lichtleiter; diese lassen sich bisher nicht lösen. An der Fuge der Displayfront kann ein dünnes Werkzeug angesetzt werden. Bauweise (verclipst, verklebt oder verschweißt) und Öffnungsrichtung sind noch nicht verifiziert. Empfehlung: stromlos bleiben, Kunststoffspatel/alte Karte statt Cutter verwenden, Gehäusefuge und Rastnasen bei gutem Licht untersuchen, jeweils nur eine Rastung ohne Gewalt lösen und ggf. mit einer Kunststoffkarte offenhalten. Displayfolie und Lichtleiter nicht gewaltsam abhebeln; erst bei eindeutiger Rastgeometrie weiterarbeiten. Keine neue Hardware gekauft.

Weitere Nahaufnahme: Unter der transparenten Abdeckung ist eine Reihe SMD-LEDs für das Ambientelicht sichtbar. Weißliche Punkte an der Fuge zum Rückgehäuse lassen sich noch nicht sicher als Clips, Klebung oder Verschweißung einordnen. Öffnung weiterhin ungeklärt; QC-PASS-Aufkleber auf eventuell verdeckte Schraube prüfen.

QC-PASS-Aufkleber entfernt: keine Schraube darunter sichtbar. Weitere Aufnahme zeigt einen Spalt bzw. Hohlraum im transparenten Ambientelichtbereich; Verbindung zum eigentlichen Gehäuseinneren nicht verifiziert. Keine weiteren Hebelversuche dort empfohlen, solange Rastgeometrie und LED-Platinenlage ungeklärt sind.

Seitliche Fotos: Rückseite und Tastenoberseite erscheinen als zusammenhängende Kunststoffschale ohne erkennbare durchgehende Gehäusefuge. Umlaufende Fuge an der Holzoptik-Front erkennbar. Hypothese: Frontbaugruppe von vorne eingesetzt; Klebung bzw. Clips noch nicht identifiziert. Zunächst vorsichtig an der oberen Frontfuge außerhalb des Tastenbereichs mit dünnem Kunststoffwerkzeug prüfen; bei Ablösung nur der Folie oder starkem Widerstand abbrechen.

Nutzer bestätigt: Holzoptikfront ist eine starre Platte, keine Folie; sie lässt sich bisher nicht lösen. Rückseitiger Korpus scheint mit dem transparenten Kunststoffteil verklebt zu sein (Verklebung/Verschweißung nicht verifiziert). Als optionaler nächster reversibler Versuch nur handwarme, gleichmäßige Erwärmung der stromlosen rückseitigen Fuge mit normalem Föhn; bei unverändertem Widerstand abbrechen. Keine Lösungsmittel, keine aggressive Wärme, keine blinden Schnitte. Gezielte Öffnung mit kosmetischen Schäden nur nach Entscheidung und soweit sicher möglich.

Transparentes Ambientelichtteil nach invasiverem Öffnungsversuch vollständig abgenommen. Foto zeigt weiße Rückstände/Beschädigungen an dessen Verbindungsrändern, freiliegende SMD-LED-Leiste und Spalt zwischen der Rückschale und der Displaybaugruppe. Abdeckung weitgehend in Form; Wiederverwendung erst prüfen. Elektronikzustand nicht getestet. Als Nächstes durch den Spalt nach verbleibenden Befestigungen, Kabeln und Batteriekontakten schauen, bevor die Rückschale weiter bewegt wird. Keine zusätzlichen Ausgaben gemeldet.

Korrektur nach Rückmeldung des Nutzers: Die entfernte transparente Abdeckung öffnet lediglich den Ambientelichtbereich. Das eigentliche Elektronikgehäuse ist weiterhin geschlossen; Displayfront nicht lösbar. Der zuvor sichtbare Spalt ist kein bestätigter Zugang zur Elektronik. Öffnungsmethode weiterhin unbekannt. Keine Leiterbahnen oder Elektronik freigelegt; keine blinden Schnitte durch die Rückwand.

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

## IC-Identifikation und Messplan (17.12.2026)

- Platinenaufdruck laut Nutzer: `OS6681 V1.8_0506`. In vorherigen Fotos als DS6681 gelesen; Schreibweise nicht für eine Pinout-Zuordnung verwenden.
- Makrofotos: U1–U4 tragen `TC5020HJ` (SSOP-24). [JLCPCB-Teilekatalog](https://jlcpcb.com/partdetail/Shenzhen_FumanElec-TC5020HJ/C55019886) identifiziert den exakten Typ als LED-Treiber von Fuman. Ein spezifisches HJ-Datenblatt wurde bislang nicht gefunden. Das [TC5020EJ-Datenblatt der verwandten Familie](https://www.chipsourcetek.com/DataSheet/TC5020EJ.pdf) beschreibt 16 Konstantstromausgänge, serielles Schieberegister, Latch, OE und SDO für Kaskadierung. Vier Bausteine könnten daher 64 Treiberkanäle liefern; tatsächliche Beschaltung und HJ-Pinkompatibilität bleiben zu messen.
- U5: kein lesbarer Aufdruck auf dem Makrofoto; Hauptcontroller-Hypothese bleibt offen. Austausch/Flashen der Original-MCU nicht vorausgesetzt.
- J1: Nutzer meldet `GVOC`, Makrofoto lässt auch die Lesart `G V D C` zu. GND/Versorgung/Data/Clock sind nur Arbeitshypothesen; ebenso könnte es ein Programmier- oder Testanschluss sein. Kein Anschluss an ESP32 vor Identifikation.

### Vorläufige Referenzbelegung – nur TC5020EJ, nicht verifiziert für TC5020HJ

| Pin | Signal | Funktion |
|---|---|---|
| 1 | GND | Masse |
| 2 | SDI | Serielle Daten hinein |
| 3 | CLK | Schiebetakt |
| 4 | LE | Latch |
| 5–20 | OUT0–15 | LED-Stromsenken |
| 21 | OE (aktiv Low) | Ausgangsfreigabe / mögliche PWM-Helligkeit |
| 22 | SDO | Serielle Daten hinaus |
| 23 | REXT | Externer Stromeinstellwiderstand |
| 24 | VDD | Logikversorgung |

Orientierung: bei Draufsicht Pin 1 an der Chip-/PCB-Markierung, Nummerierung gegen den Uhrzeigersinn. U1-Makrofoto: Pin 1 oben links, Pin 24 oben rechts. Erst ohne USB/Batterien, Elko entladen lassen und Spannungsfreiheit messen; dann Platine auf Kurzschlüsse/lose Metallteile prüfen. Erste Durchgangsmessungen (ohne ESP32):

1. J1 G ↔ Minuspol Elko / P− identifizieren.
2. J1 G ↔ U1 Pin 1.
3. J1 V ↔ U1 Pin 24 (kein Durchgang wäre ebenfalls wertvolle Information).

Danach bei bestätigter Referenzbelegung gemeinsame Leitungen CLK/LE/OE und mögliche SDI/SDO-Kaskadierung U1–U4 prüfen; J1 D/C nachverfolgen. Erst später Logikversorgung und Signalpegel messen. ESP32 nicht an 5-V-Logik anschließen; Originalcontroller vor eigener Signalausgabe sicher elektrisch entkoppeln. Möglicherweise reichen vier GPIO-Signale nach Kaskadennachweis; weder dies noch direkte 3,3-V-Kompatibilität ist bisher nachgewiesen. Keine zusätzlichen Käufe, keine Löt-/Trennarbeiten für diese Messphase.

### Messrunde 1 – Masse und Versorgung (17.12.2026)

Durchgangsprüfung durch Nutzer, nach Anweisung stromlos:

| Messstrecke | Ergebnis |
|---|---|
| J1 G ↔ Elko-Minus | Durchgang |
| J1 G ↔ U1 Pin 1 | Durchgang |
| J1 V ↔ U1 Pin 24 | Kein Durchgang |

J1 G und U1 Pin 1 sind damit als gemeinsame Masse plausibel bestätigt (Kontinuität zum Elko-Minus). Das stützt die Arbeits-Pinbelegung, bestätigt aber nicht alle übrigen Pins. J1 V und der mutmaßliche VDD-Pin von U1 sind nicht als direkt verbundene Netze nachgewiesen; unterschiedliche Versorgungszweige, Dioden/andere Bauteile oder eine abweichende HJ-Belegung sind möglich. Kein Schluss auf konkrete Spannungen oder auf einen Defekt.

Nächste stromlose Durchgangsprüfungen: J1 V ↔ Elko-Plus; U1 Pin 24 ↔ Elko-Plus; U1 Pin 24 ↔ U2 Pin 24 (Pin 24 jeweils gegenüber Pin 1 am gleichen Chipende, U2 laut Makrofoto unten rechts). Danach anhand der Ergebnisse sichere größere Messpunkte für DC-Spannung auswählen. J1 V nicht als bestätigte Versorgung behandeln. ESP32 weiterhin nicht angeschlossen. Keine neue Ausgabe gemeldet.

### Messrunde 2 – Versorgung (17.12.2026)

| Messstrecke | Ergebnis |
|---|---|
| J1 V ↔ Elko-Plus | Durchgang |
| U1 Pin 24 ↔ Elko-Plus | Kein Durchgang |
| U1 Pin 24 ↔ U2 Pin 24 | Durchgang |

J1 V ist mit Elko-Plus verbunden, J1 G mit Elko-Minus (Runde 1). U1/U2 Pin 24 sind untereinander verbunden, jedoch nicht mit dem Elko-Plus als direkte Verbindung nachweisbar. Ein separater Logikversorgungszweig bzw. ein Serienbauteil ist plausibel. Spannungen und die Rolle von Pin 24 bleiben offen; kein Nachweis eines Spannungsreglers.

Nächster Schritt: stromlos prüfen, ob eines der beiden Pads von C1 mit U1 Pin 24 Durchgang hat; ggf. dieses Pad als größeren, bestätigten Messpunkt verwenden. Danach Platine auf isolierender Unterlage mit Original-5-V-USB versorgen (keine Batterien/ESP32), DC-Spannung mit schwarzer Sonde an bestätigtem J1 G messen: J1 V, U1 Pin 24 (bevorzugt bestätigtes größeres Pad). Kurzschlüsse zwischen IC-Pins vermeiden. Messung bei laufender Anzeige; Originalfunktion nach Zerlegung ebenfalls beobachten. Keine Signal-Injektion.

### Messrunde 3 – Spannung (17.12.2026)

| Messung | Ergebnis |
|---|---|
| J1 V gegen J1 G (USB-Betrieb) | 4,59 V |
| U1 Pin 24 gegen J1 G (USB-Betrieb) | 4,59 V |
| C1 linkes Pad ↔ U1 Pin 24 | Durchgang |
| Anzeige nach Zerlegung im USB-Betrieb | Funktioniert |

Damit ist C1 links (Orientierung gemäß Vorderansicht der U1-Makroaufnahme) als größerer Messpunkt für Pin 24 bestätigt. Beide Versorgungsmessungen zeigen im Betriebszustand dieselbe Spannung mit vorhandener Multimeterauflösung, trotz fehlendem Durchgang zwischen J1 V und U1 Pin 24 in Runde 1/2. Kein Nachweis getrennt geregelter Spannungen; Ursache der Diskrepanz (Messkontakt, Schaltung zwischen den Netzen etc.) offen. HJ-Eingangsschwellwerte bleiben unbekannt. 4,59 V Treiberversorgung bedeutet nicht automatisch 3,3-V-Kompatibilität; keine direkte ESP32-Verbindung, bevor Signalpegel, Richtung und sichere Entkopplung geklärt sind.

Nächster Schritt: USB/Batterien entfernen, Elko entladen lassen und Spannungsfreiheit kontrollieren. Nach der vorläufigen EJ-Pinbelegung U1↔U2 Pins 3↔3 (CLK), 4↔4 (LE), 21↔21 (OE), 22↔2 sowie 2↔22 (mögliche SDO/SDI-Kaskade) per Durchgang prüfen. U1 Pin 1 liegt oben links, U2 Pin 1 oben rechts in den jeweiligen Makrofotos. Noch kein Löten, keine Signal-Injektion. Keine zusätzlichen Ausgaben gemeldet.

### Messrunde 4 – Steuerleitungen U1/U2 (17.12.2026)

| Messstrecke | Ergebnis |
|---|---|
| U1 Pin 3 ↔ U2 Pin 3 (mutmaßlich CLK) | Durchgang |
| U1 Pin 4 ↔ U2 Pin 4 (mutmaßlich LE) | Durchgang |
| U1 Pin 21 ↔ U2 Pin 21 (mutmaßlich OE) | Durchgang |
| U1 Pin 22 ↔ U2 Pin 2 (mutmaßlich SDO→SDI) | Durchgang |
| U1 Pin 2 ↔ U2 Pin 22 (mutmaßlich SDI←SDO) | Durchgang |

Gemeinsame Steuerleitungen U1/U2 sind plausibel bestätigt; die Zuordnung zu CLK/LE/OE beruht weiter auf dem EJ-Referenzdatenblatt. Zwei gegenläufige Datenverbindungen sind für eine einfache lineare Kaskade unerwartet. Kein belegter Ring, keine bestätigte Datenrichtung; Durchgangsprüfer können auch niederohmige indirekte Pfade melden. Vor der weiteren Busverfolgung stromlos den Messleitungswiderstand ermitteln und stabile Widerstandswerte für U1 P22↔U2 P2, U1 P2↔U2 P22, U1 P2↔U1 P22 sowie U1 P2↔U2 P2 messen. Bei abweichenden Werten oder Polaritätsabhängigkeit Sonden tauschen. Nicht aus dem Piepton allein auf eine direkte Leiterbahn schließen. Kein ESP32, keine Eingriffe, keine neuen Ausgaben.

### Messrunde 5 – Widerstandsmessungen (17.12.2026)

| Messstrecke | Ergebnis (200-Ω-Bereich) |
|---|---|
| Messspitzen direkt zusammen | 0,6 Ω |
| U1 P22 ↔ U2 P2 | 0,6 Ω |
| U1 P2 ↔ U2 P22 | 0,6 Ω |
| U1 P2 ↔ U1 P22 | OL |
| U1 P2 ↔ U2 P2 | OL |

Zwei voneinander verschiedene niederohmige Netze sind damit nachgewiesen: A = U1 P2/U2 P22, B = U1 P22/U2 P2. Die gemessenen 0,6 Ω entsprechen dem Leitungs-/Kontaktreferenzwert. OL bedeutet Überschreitung des gewählten Messbereichs, nicht zwingend unendlichen Widerstand. Richtung und Logikfunktion noch nicht bestätigt; nicht als normaler serieller Ring interpretieren oder einen MCU-Ausgang anschließen.

Herstellerquelle zum exakten HJ-Typ gefunden: [Fuman TC5020HJ](https://www.superchip.cn/front/product_detail?id=33&name=TC5020HJ&pid=4) bezeichnet ihn als 16-Kanal-Konstantstrom-LED-Treiber; detailliertes Handbuch auf Anfrage. Das auf der Seite verlinkte Bild war nicht abrufbar, exakte Pinbelegung weiterhin unbestätigt (bisher EJ-Referenz). Die Produktseite rechtfertigt nun die gesicherte Kanalzahl pro TC5020HJ; vier ICs bieten nominell 64 Ausgänge, Verschaltung offen.

Nächste stromlose Durchgangsprüfungen: U3 P2 ↔ A/B, U3 P22 ↔ A/B (A und B über U1 P2/P22), U3 P2 ↔ U4 P22, U3 P22 ↔ U4 P2. U3-Pin-1 oben rechts, U4-Pin-1 oben links wie auf den Makroaufnahmen. So lässt sich klären, ob U3/U4 die beiden Netze nutzen oder ein separates Paar bilden. Keine zusätzlichen Hardwarekosten.

### Messrunde 6 – Datenleitungen U3/U4 (17.12.2026)

| Messstrecke | Ergebnis |
|---|---|
| U3 P2 ↔ U1 P2 (A) | Kein Durchgang |
| U3 P2 ↔ U1 P22 (B) | Kein Durchgang |
| U3 P22 ↔ U1 P2 (A) | Kein Durchgang |
| U3 P22 ↔ U1 P22 (B) | Kein Durchgang |
| U3 P2 ↔ U4 P22 | Kein Durchgang |
| U3 P22 ↔ U4 P2 | Durchgang |

Drittes plausibles niederohmiges Netz C = U3 P22/U4 P2; direkte Verbindung mit Ohmmessung bei Bedarf bestätigen. U3 P2 und P22 haben keinen Durchgang zu A/B. Im Gegensatz zu U1/U2 wurde zwischen U3/U4 nur eine gekreuzte Verbindung gefunden. Eine lineare Kaskade U3→U4 ist mit EJ-Referenzbelegung vereinbar, nicht verifiziert. U4 P22 wurde noch nicht gegen A/B geprüft; unabhängige Datenbusse sind daher nicht abschließend belegt.

Nächste stromlose Prüfungen: U4 P22 gegenüber A/B, U1 P3/P4/P21 jeweils gegenüber U3 P3/P4/P21 und U3 P3/P4/P21 jeweils gegenüber U4 P3/P4/P21. So klären wir, ob sich alle vier dieselben mutmaßlichen CLK-/LE-/OE-Leitungen teilen. Weiterhin keine Signale einspeisen; Bus- und Treiberbelegung noch nicht vollständig verifiziert. Keine neuen Ausgaben.

### Messrunde 7 – zusätzliche Datenverbindungen (17.12.2026)

| Messstrecke | Ergebnis |
|---|---|
| U1 P2 ↔ U4 P22 | Durchgang |
| U3 P22 ↔ U4 P2 | Durchgang |
| U3 P2 ↔ U2 P22 | Durchgang |
| U1 P22 ↔ U2 P2 | Durchgang |

Die vier Beziehungen sind mit einem geschlossenen Pfad U1 P22–U2 P2, U2 P22–U3 P2, U3 P22–U4 P2, U4 P22–U1 P2 vereinbar. ABER: Runde 5 hatte U1 P2↔U2 P22 mit 0,6 Ω dokumentiert, während Runde 6 U3 P2↔U1 P2 und U3 P2↔U4 P22 ohne Durchgang meldete. Bei echten direkten Verbindungen wären diese Messungen nicht gleichzeitig möglich. Kein bestätigter Ring und keine bestätigte normale Kaskade. Pinzählung, Messkontakt und stabile Widerstandswerte erneut prüfen. Insbesondere U1 P2↔U2 P22, U2 P22↔U3 P2, U4 P22↔U1 P2 und U1 P2↔U3 P2 im 200-Ω-Bereich (Referenz 0,6 Ω). Unverändert stromlos; erst nach Auflösung des Widerspruchs weitere Busprüfung/Entkopplung planen. Keine zusätzlichen Ausgaben gemeldet.

### Kontrollmessung – Datenkette (17.12.2026)

| Messstrecke | Ergebnis (200-Ω-Bereich) |
|---|---|
| U1 P2 ↔ U2 P22 | OL |
| U2 P22 ↔ U3 P2 | 0,6 Ω |
| U4 P22 ↔ U1 P2 | OL |
| U1 P2 ↔ U3 P2 | OL |

Diese gezielten Kontrollmessungen korrigieren die widersprüchlichen älteren Ergebnisse U1 P2↔U2 P22 (Runde 5) und U4 P22↔U1 P2 (Runde 7). Eine normale lineare Kaskade ist jetzt plausibel: U1 P22–U2 P2 (0,6 Ω, Runde 5), U2 P22–U3 P2 (0,6 Ω, Kontrolle), U3 P22–U4 P2 (Durchgang mehrfach bestätigt, Runde 6/7). U1 P2 ist damit der naheliegende serielle Eingang der Kette, U4 P22 deren naheliegender Ausgang; noch nicht als Signalrichtung oder HJ-Pinout endgültig verifiziert. Die ältere Benennung A/B aus den widersprüchlichen Messungen ist überholt. Kein nachgewiesener niederohmiger Rückweg.

Nächste stromlose Prüfungen: U1 P3/P4/P21 jeweils ↔ U3 P3/P4/P21 und U1 P3/P4/P21 jeweils ↔ U4 P3/P4/P21, um gemeinsame Steuerleitungen aller vier Treiber zu bestätigen. Optional J1 C ↔ U1 P3, J1 D ↔ U1 P2, bevor U5-Pins den Netzen zugeordnet werden. 64 Bit seriell als mögliche Ansteuerung, sofern tatsächliches Protokoll und gemeinsamer Bus bestätigt werden; noch keine Signal-Injektion oder ESP32-Verbindung. Keine weiteren Ausgaben.

### Messrunde 8 – gemeinsame Steuerleitungen und J1 (17.12.2026)

| Messstrecke | Ergebnis |
|---|---|
| U1 P3 ↔ U3 P3 | Durchgang |
| U1 P4 ↔ U3 P4 | Durchgang |
| U1 P21 ↔ U3 P21 | Durchgang |
| U1 P3 ↔ U4 P3 | Durchgang |
| U1 P4 ↔ U4 P4 | Durchgang |
| U1 P21 ↔ U4 P21 | Durchgang |
| J1 C ↔ U1 P3 | Kein Durchgang |
| J1 D ↔ U1 P2 | Kein Durchgang |

Zusammen mit Runde 4 ist für alle vier ICs der gemeinsame Anschluss an die drei Netze P3, P4 und P21 bestätigt. Die lineare Datenkette U1 P22–U2 P2, U2 P22–U3 P2, U3 P22–U4 P2 ist durch die vorherigen Kontrollmessungen plausibel rekonstruiert. Zuordnung CLK/LE/OE und SDI/SDO bleibt auf EJ-Familienreferenz gestützt; exaktes HJ-Datenblatt und Funktionstest offen. Vier Steuersignale für 64 Bit erscheinen realistisch. J1 C und D sind nicht direkt mit den erwarteten Display-CLK/SDI-Pins verbunden; kein bestätigter Displaybus an J1; Programmier- oder Testport-Funktion weiterhin offen.

Nächste stromlose Prüfung: U1 P2, P3, P4 und P21 nacheinander gegen U5-Pins auf Durchgang prüfen; bei keinem Treffer oder mehreren Treffern notieren und ggf. Widerstand/Serienbauteile prüfen. U5-Pin 1 oben links im Makrofoto; Pinzahlen gegen Uhrzeigersinn. Vor eigener Signalausgabe alte MCU elektrisch sicher entkoppeln; Treiberversorgung 4,59 V, Logikpegel weiter nicht verifiziert. Keine Löteingriffe oder neuen Ausgaben beschlossen.

### Messrunde 9 – U5-Anschlüsse (17.12.2026)

Vom Nutzer gemeldete Durchgangsverbindungen:

| Messstrecke | Ergebnis |
|---|---|
| J1 D ↔ U5 P4 | Durchgang |
| J1 C ↔ U5 P3 | Durchgang |
| U1 P2 ↔ U5 P5 | Durchgang |
| U1 P3 ↔ U5 P20 | Durchgang |
| U1 P21 ↔ U5 P9 | Durchgang |
| U1 P4 ↔ U5 | Noch kein Ergebnis gemeldet |

J1 D/C enden an anderen U5-Pins als die ermittelten Display-Daten-/Taktleitungen. J1 ist somit nicht als direkter Displaybus belegt; Test-/Programmierfunktion bleibt Hypothese. Mutmaßliche U5-Busbelegung auf Basis der EJ-Referenz: P5 SDI, P20 CLK, P9 OE, LE noch offen. Nächster Schritt: U1 P4 gegen alle U5-Pins prüfen; bei fehlendem Durchgang mögliche Serienwiderstände oder alternative Beschaltung untersuchen. Keine Entkopplung oder Signaleinspeisung vor vollständiger Belegung und Pegelprüfung; Original-Taster, Summer und Ambientebeleuchtung sollen später ebenfalls untersucht werden. Keine zusätzlichen Ausgaben gemeldet.

### Messrunde 9 – Abschluss U5-Displaybus (17.12.2026)

Nachtrag: U1 P4 ↔ U5 P21: Durchgang (Nutzermeldung). Die vier mutmaßlichen Display-Steuernetze sind nun bis U5 verfolgt:

| Referenzsignal (EJ-Familie) | U5 | LED-Treiber |
|---|---|---|
| SDI | P5 | U1 P2 |
| CLK | P20 | P3 aller vier ICs |
| LE | P21 | P4 aller vier ICs |
| OE (aktiv Low laut EJ) | P9 | P21 aller vier ICs |

J1 D an U5 P4, C an U5 P3; Zweck offen. Die direkte elektrische Zuordnung ist aus den Durchgangsmessungen plausibel bestätigt, Signalrichtung, exakte HJ-Funktion und elektrisches Protokoll bleiben unbestätigt. U5 nicht auslöten, Versorgung nicht kappen und GPIOs nicht anschließen; weitere benötigte Funktionen am Originalcontroller sowie Versorgungs- und Pegelbedingungen zuerst untersuchen.

Nächster Schritt: stromlos die Schaltkontakte der fünf mechanischen Taster identifizieren (Durchgang bei Betätigung gegenüber losgelassenem Zustand) und prüfen, ob mindestens die Taster S5 (START/STOP) und S8 (Alarm) eine direkt mit J1 G verbundene Kontaktseite besitzen. Beispielsweise gemeinsame Masse, Tastenmatrix oder Widerstandsleiter möglich. BZ1 und dessen Treiber später separat untersuchen. Keine zusätzlichen Ausgaben gemeldet.

### Taster – Messrunde 1 (17.12.2026)

Stromlose Durchgangsprüfungen gegen J1 G laut Nutzer:

| Taster | Ergebnis |
|---|---|
| S5 (LIGHT/SNOOZE / START/STOP) | Keine Masse |
| S3 (Minus) | Keine Masse |
| S4 (Plus) | Keine Masse |
| S7 (SET) | Keine Masse |
| S8 (Alarm) | Keine Masse |

Keine direkte Masseverbindung der geprüften Schaltkontakte nachgewiesen. Das schließt einen indirekten Massepfad, einen an Versorgung liegenden gemeinsamen Kontakt, eine Scan-/Matrix-Schaltung oder Widerstandsleiter nicht aus. Originale Tastenfunktionszuordnung teilweise aus Gehäuse/Siebdruck abgeleitet, Alarm-Stop-Funktion noch nicht praktisch getestet.

Nächste stromlose Prüfungen: tatsächliche Schaltkontaktpaare von S5/S8 anhand Durchgang bei Betätigung (gegenüber losgelassen) bestätigen; beide Schaltkontakte je Taster gegen J1 V prüfen und danach prüfen, ob ein Kontakt von S5 mit einem Kontakt von S8 niederohmig verbunden ist (bei beiden Tastern unbetätigt). Entsprechende Tests ggf. für S3/S4/S7 wiederholen. Keine direkte 3,3-V-GPIO-Anbindung ohne sichere Trennung von 4,59-V-Originalschaltung und gemessene Zuordnung. Kein weiterer Kauf.

### Taster – Messrunde 2 (17.12.2026)

| Messstrecke | Ergebnis |
|---|---|
| S5 geprüfter Schaltkontakt ↔ J1 V | Kein Durchgang |
| S8 geprüfter Schaltkontakt ↔ J1 V | Kein Durchgang |
| S5 ↔ S8 (geprüfte Kontakte; beide ungedrückt) | Kein Durchgang |

Keine direkte Verbindung der geprüften Kontakte zu VCC oder zueinander festgestellt. Aus diesen Messungen allein folgt nicht, dass alle Kontaktkombinationen unverbunden sind. Ob die tatsächlichen Schaltkontakte beim Betätigen niederohmig werden, ist noch nicht gemeldet. Nächster Schritt: zuerst bei S5/S8 den Widerstand direkt zwischen den beiden Schaltkontakten messen (losgelassen und gedrückt, 200-Ω-Bereich, Leitungsreferenz 0,6 Ω). Falls keine klare Änderung, Makrofotografie der Anschlüsse und ggf. andere tatsächlich schaltende Kontaktpaare suchen. Erst danach weitere Widerstands-/Spannungsmessungen oder Entscheidung zur Anbindung. Keine Ausgaben oder Eingriffe.

### Taster – Messrunde 3 (18.12.2026)

| Messstrecke | Ergebnis (200-Ω-Bereich) |
|---|---|
| S5 Kontakte, losgelassen | OL |
| S5 Kontakte, gedrückt | 0,50 Ω |
| S8 Kontakte, losgelassen | OL |
| S8 Kontakte, gedrückt | 0,4 Ω |

Die tatsächlich schaltenden Kontaktpaare von S5 und S8 sind damit als mechanische Schließer bestätigt; die gedrückten Werte liegen nahe am zuvor ermittelten Messleitungswiderstand (Kontakt-/Messabweichung möglich). Makrofotos S5 zeigen den seitlich betätigten SMD-Taster mit Metallbefestigung und sichtbarem Nachbarwiderstand R29 mit Aufdruck 154 (nominell 150 kΩ). R26 befindet sich ebenfalls in Tastennähe. Eine Widerstandscodierung/ADC-Tastenauswertung ist möglich, aber nicht bewiesen. Fotos nicht in öffentliches Repo übernommen.

Nächste stromlose Durchgangsprüfungen: bei S5 mit Beschriftung lesbar und Platinenkante oben die zuvor als wirkliche Schaltkontakte bestätigten linken/rechten Kontakte jeweils gegen R29 oberes (tasternahes) und unteres Pad messen. Anschließend je nach Ergebnis Widerstandsnetz und U5-Anschlüsse verfolgen. S5/S8 nach sicherer elektrischer Isolation grundsätzlich als mechanische ESP32-Schließer weiterverwendbar. Kein Kauf oder Löteingriff.

### Taster – Messrunde 4 (18.12.2026)

| Messstrecke | Ergebnis |
|---|---|
| S5 links ↔ R29 oben | Durchgang |
| S5 links ↔ R29 unten | Kein Durchgang |
| S5 rechts ↔ R29 oben | Kein Durchgang |
| S5 rechts ↔ R29 unten | Kein Durchgang |

S5 links und R29 oben sind als gemeinsamer niederohmiger Knoten plausibel nachgewiesen. R29 (Aufdruck 154, nominell 150 kΩ) liegt an diesem Tasterknoten; offen, ob Serien-, Pull-up/down- oder Codierwiderstand. Ein fehlender Piepton über 150 kΩ ist erwartbar. Nächste stromlose Prüfungen: R29 unten gegen J1 G und J1 V, R29 unten gegen beide Pads von R26; danach U5-Zuordnung für S5 links/rechts und R29 unten, sofern erforderlich. Keine Annahme der Versorgung/ADC-Schaltung bis zur Messung. Keine zusätzlichen Ausgaben.

### Taster – Messrunde 5 (18.12.2026)

| Messstrecke | Ergebnis |
|---|---|
| R29 unten ↔ J1 G | Kein Durchgang |
| R29 unten ↔ J1 V | Durchgang |
| R29 unten ↔ R26 links | Durchgang |
| R29 unten ↔ R26 rechts | Kein Durchgang |

R29 (154, nominell 150 kΩ) verbindet J1 V (4,59 V im Betrieb gemessen) mit S5 links. R26 links nutzt denselben Versorgungsknoten. Das stützt die Hypothese einer widerstandsgekoppelten Tastenauswertung, erlaubt aber noch keine Entscheidung zwischen seriellem Codierwiderstand und Pull-up. S5 rechts ist nicht als Masse- oder gemeinsamer ADC-Knoten bestätigt. Nächste stromlose Prüfungen: S5 rechts gegen alle Pins U5; S5 links gegen alle Pins U5 (bei Mehrfachtreffern alle notieren); S5 rechts gegenüber jeweils beiden bestätigten Schaltkontakten von S3 und S8. Ggf. weitere Taster und Widerstände zuordnen. Originalspannungen nicht mit ESP32-Eingängen verbinden. Keine zusätzlichen Ausgaben.

### Taster – Nachtrag R26/S3 (18.12.2026)

Nutzer meldet R26 rechts ↔ S3 links: Durchgang. Damit liegt R26 zwischen dem in Runde 5 bestätigten J1-V-Knoten und S3 links, analog zu R29 für S5. Widerstandscodierung oder separate Pull-ups sind weiter möglich. R26-Aufdruck auf Foto nicht eindeutig abgelesen; Wert offen. Als nächstes stromlos S3 rechts ↔ S5 rechts prüfen und beide rechten Kontakte U5 zuordnen (bei gemeinsamem Netz genügt einmaliges Verfolgen); R26-Aufdruck ablesen. S5 links ↔ U5 weiterhin offen. Keine neue Ausgabe.

### Taster – Messrunde 6 (18.12.2026)

| Messstrecke | Ergebnis |
|---|---|
| S5 rechts ↔ U5 | P13 (nachträglich korrigiert) |
| S5 links ↔ U5 | Kein Treffer |
| S5 rechts ↔ S3 | Rechter Schaltkontakt |
| S5 rechts ↔ S8 | Rechter Schaltkontakt |

Gemeinsamer Taster-Signalknoten U5 P13 = S5 rechts = S3 rechts = S8 rechts ist damit plausibel nachgewiesen. S5 und S3 haben einzelne Widerstände zur 4,59-V-Versorgung auf der jeweils anderen Schaltkontaktseite (R29 bzw. R26). Das stützt die Hypothese der widerstandscodierten Auswertung per ADC deutlich, beweist jedoch weder die Software-Auswertung noch einen stabilen Spannungsteiler. S4/S7 und R26-Wert noch offen. Nächste Schritte: stromlos S4/S7 rechts gegen S5 rechts; danach im USB-Betrieb (DC-V-Bereich, rote Messleitung in separater V-Buchse, schwarze COM an J1 G) Spannung am gut zugänglichen S5-rechts-Pad bei losgelassenen Tastern sowie bei jeder einzeln gedrückten Taste erfassen. Bei schwankenden Messwerten notieren; Multimeter kann schnelle Scan-/Puls-Signale mitteln. Kein ESP32, keine Einspeisung. Bei Nutzung des Netzes später 3,3-V-Kompatibilität/Isolation sicherstellen. Keine neuen Ausgaben.

### Taster – Widerstandsaufdrucke (18.12.2026)

Neues Makrofoto von S3 zeigt den linken Nachbarwiderstand R26 mit eindeutig lesbarem Aufdruck 334 (nominell 330 kΩ), im Gegensatz zu R29 = 154 (150 kΩ). Rechts ist R27 sichtbar, Aufdruck bei gedrehter Lesart möglicherweise 753 (75 kΩ), noch nicht ausreichend eindeutig bestätigt; dessen Verbindung zu S4 oder anderen Tastern ist offen. Unterschiedliche Widerstandswerte stützen die Hypothese der Codierung über U5 P13. Noch keine neuen Spannungsmessungen oder Bestätigung aller fünf Taster am gemeinsamen Knoten. Foto nicht öffentlich hochgeladen.

### Taster – Messrunde 7 (18.12.2026)

| Messung | Ergebnis |
|---|---|
| S4 rechts ↔ S5 rechts (stromlos) | Durchgang |
| S7 rechts ↔ S5 rechts (stromlos) | Durchgang |

Messung am gemeinsamen S5-rechts-/U5-P13-Knoten gegen J1 G im Original-USB-Betrieb:

| Zustand | Spannung |
|---|---:|
| Keine Taste | 0 V |
| S3 Minus | 0,56 V |
| S5 Snooze | 1,06 V |
| S4 Plus | 1,74 V |
| S7 SET | 2,70 V |
| S8 Alarm | 3,83 V |

Alle fünf mechanischen Taster teilen U5 P13; die Spannungen sind im gemessenen Zustand unterschiedlich. Die widerstandscodierte Auswertung ist damit sehr gut gestützt; genaue ADC-/Firmwareimplementierung in U5 unbekannt. Für einen idealen Spannungsteiler bei den zuvor gemessenen 4,59 V ergibt sich aus R29 (150 kΩ) und 1,06 V ein äquivalenter Pulldown von ~45,0 kΩ; aus R26 (330 kΩ) und 0,56 V ~45,9 kΩ. Das ist vereinbar mit einem nominellen 47-kΩ-Pulldown bzw. einem ähnlichen internen/externen Widerstand, kein Nachweis eines spezifischen Bauteils. R27-Aufdruck möglicherweise 753 (75 kΩ); S4-Spannung wäre dazu passend, tatsächliche Zuordnung nicht gemessen. 3,83 V bei S8 liegt oberhalb der 3,3-V-ESP32-Versorgung; keine direkte Anbindung. Den Original-MCU-Eingang isolieren und geeignete Spannungsanpassung (z. B. isolierter 3,3-V-Tasterversorgungszweig mit eigener Referenz oder geeigneter Teiler) vorsehen; Signalquellenimpedanz, ADC-Messbereich, Eingangsbelastung, Pulldown, Toleranzen und Mehrfachdruck testen. Noch kein Kauf beschlossen.

Nächste Schritte: stromlos optional Widerstand S5 rechts gegen J1 G (200-kΩ-Bereich, nach Entladung; in-circuit kein garantierter Pulldown-Wert). Summer BZ1: beide tatsächlichen Anschlusskontakte gegen J1 G/V durchmessen, Widerstand direkt zwischen beiden Kontakten erfassen (ggf. höherer Messbereich, Polarität notieren), Makrofoto BZ1 und Umgebung bzw. Rückseite anfertigen. Daraus allein keinen aktiven/passiven Summer-Typ ableiten; Originalansteuerung nachvollziehen, nicht direkt an GPIO oder 5 V anschließen. Keine neuen Ausgaben.

### Summer – Zugängliche Messpunkte (18.12.2026)

Makrofoto der Rückseite von BZ1 (LED-Seite der Platine) zeigt zwei große runde Lötstellen unmittelbar unter D100 und oberhalb der LED D64, links und rechts. Diese sind aufgrund ihrer Lage die mutmaßlichen BZ1-Anschlüsse (A links, B rechts in genau dieser Fotoorientierung); Zuordnung und Polarität noch nicht elektrisch bestätigt. D100 könnte zum Summer-Treiber gehören, Funktion/Verschaltung offen. Pluszeichen neben D64 bezieht sich auf LED, nicht als BZ1-Polaritätsbeleg verwenden. Stromlos A/B jeweils gegen J1 G/V und Widerstand A↔B messen, keine externe Spannung anlegen. Keine weiteren Ausgaben.

### Summer – Messrunde 1 (18.12.2026)

| Messstrecke | Ergebnis |
|---|---|
| BZ1 A ↔ J1 G | Kein Durchgang |
| BZ1 B ↔ J1 G | Kein Durchgang |
| BZ1 A ↔ J1 V | Kein Durchgang |
| BZ1 B ↔ J1 V | Durchgang |
| BZ1 A ↔ B | 15,5 Ω (Nutzermeldung im Widerstandsmodus) |
| S5 rechts ↔ J1 G | OL (200-kΩ-Bereich laut Messanweisung) |

BZ1 B ist direkt mit J1 V verbunden; A könnte über einen Low-Side-Treiber geschaltet sein. 15,5 Ω im eingebauten Zustand sprechen für eine niederohmige Last (elektromagnetischer Summer möglich), beweisen jedoch weder die innere Last noch den aktiven/passiven Typ. Bei rein ohmscher Last wären 4,59 V / 15,5 Ω ≈ 0,30 A; das ist eine Modellrechnung, kein gemessener Betriebsstrom. Kein direkter GPIO-Anschluss und keine externe Gleichspannung zum Testen. D100 nahe den Anschlussstellen ist als mögliche Freilaufdiode zu prüfen, nicht bestätigt. Nächste stromlose Prüfungen: A/B gegen beide Pads von D100, anschließend A gegen die Pins von Q4/Q8 (bei beiden etwaige Treffer samt Position am Makrofoto nennen; bei keinem Treffer weitere Treiber verfolgen). BZ1-Originaltreiber nach Möglichkeit erhalten. Die OL-Messung am gemeinsamen Tasterknoten belegt keinen permanenten diskreten 47-kΩ-Pulldown im gewählten Messbereich; die aus Betriebswerten abgeleiteten ~45–46 kΩ bleiben eine effektive Modellgröße, möglicher interner/geschalteter Pfad. Keine neuen Ausgaben.

### Summer – Treiberkandidat Q10 (18.12.2026)

Nutzer meldet folgende Durchgangsverbindungen (Lage gemäß neuem Makrofoto: BZ1 oben links, USB-C rechts unten):

- BZ1 B ↔ Q4 oben links
- BZ1 B ↔ Q8 oben links
- BZ1 A ↔ Q10 einzelner linker Anschluss

Q10 (dreipoliges SMD-Bauteil) ist damit plausibler Treiberkandidat für den Summer. Q4/Q8 teilen den B/V-Versorgungsknoten; deren Funktion ist nicht nachgewiesen. Q10-Typ (BJT, MOSFET usw.) und Pinout unbekannt, Low-Side-Topologie weiterhin Hypothese. Nächste stromlose Prüfungen Q10 rechts oben/unten jeweils gegen J1 G; beide rechten Pins gegenüber R23 oben/unten und bei Bedarf R30. D100-Verbindung noch nicht gemeldet. Keine Signalinjektion, kein ESP32-Anschluss, keine neuen Ausgaben.

### Summer – Q10-Messung (18.12.2026)

| Messstrecke | Ergebnis |
|---|---|
| Q10 rechts oben ↔ J1 G | Durchgang |
| Q10 rechts unten ↔ J1 G | Kein Durchgang |
| Q10 rechts oben ↔ R23 oben | Kein Durchgang |
| Q10 rechts oben ↔ R23 unten | Kein Durchgang |
| Q10 rechts unten ↔ R23 oben | Kein Durchgang |
| Q10 rechts unten ↔ R23 unten | Durchgang |

Zusammen mit BZ1 A ↔ Q10 links und BZ1 B ↔ J1 V ist eine Low-Side-Treiberschaltung sehr plausibel: Q10 links Last, rechts oben Masse, rechts unten Steueranschluss via R23 unten. Q10-Typ/Basis/Gate und Schaltverhalten noch nicht eindeutig identifiziert. R23 oben noch zum Controller verfolgen, Aufdruck/Wert erfassen. D100 mutmaßliche Freilaufdiode weiterhin separat per Kontinuität A/B gegen beide Pads prüfen. R30-Funktion offen. Kein direkter GPIO-Anschluss an BZ1 oder Q10 ohne Kenntnis der R23-Anbindung, Pegel und Trennung der Original-MCU; keine neuen Ausgaben.

### Summer – Messrunde 3 (18.12.2026)

| Messstrecke | Ergebnis |
|---|---|
| R23 oben ↔ U5 | P9 |
| R23 Aufdruck | 103 (nominell 10 kΩ) |
| BZ1 A ↔ D100 links | Durchgang |
| BZ1 A ↔ D100 rechts | Durchgang |
| BZ1 B ↔ D100 links | Durchgang |
| BZ1 B ↔ D100 rechts | Durchgang |

Wichtig: U5 P9 wurde in Runde 9 bereits als direkt mit U1 P21 (mutmaßliches OE) verbunden gemeldet. Die neue Messung würde Q10-Steuerung und Display-OE auf demselben MCU-Pin implizieren; das ist unbestätigt und ungewöhnlich, daher kein verbindlicher neuer Pinout-Eintrag. U5-Pin 1 in der neuesten horizontalen Fotoorientierung unten links; untere Reihe links nach rechts P1–P12, obere Reihe links nach rechts P24–P13. Kontrollmessung stromlos in 200-Ω-Bereich: R23 oben ↔ U5 P9, U1 P21 ↔ U5 P9, R23 oben ↔ U1 P21. Bei Abweichung Pinzählung/Messkontakt korrigieren. Die vier Pieptöne an D100 könnten durch BZ1 mit gemessenen 15,5 Ω zustande kommen; tatsächliche direkte Verbindungen mittels stabiler Widerstände A/B ↔ beide D100-Pads in 200-Ω-Bereich unterscheiden. Kein nachgewiesener Kurzschluss, keine bestätigte Diodenpolarität. Keine Signal-Injektion, kein ESP32, keine weiteren Ausgaben.

### Summer – Kontrollmessung (18.12.2026)

| Messstrecke | Ergebnis (200-Ω-Bereich) |
|---|---|
| R23 oben ↔ U5 P9 | 0,3 Ω |
| U1 P21 ↔ U5 P9 | 0,5 Ω |
| R23 oben ↔ U1 P21 | 0,5 Ω |
| BZ1 A ↔ D100 links | 0,3 Ω |
| BZ1 A ↔ D100 rechts | 15,5 Ω |
| BZ1 B ↔ D100 links | 15,5 Ω |
| BZ1 B ↔ D100 rechts | 0,4 Ω |

Kontrollmessungen bestätigen entgegen der ursprünglichen Annahme einen gemeinsamen niederohmigen Knoten U5 P9/U1 P21/R23 oben. Die genaue HJ-P21-Funktion und das originale zeitliche Schaltverhalten bleiben offen; keine spekulative Erklärung als nachgewiesen darstellen. Q10-Steuerzweig wird über R23 (10 kΩ) an diesem Knoten gespeist. Für unabhängige ESP32-Display-/Summersteuerung als Option später das U5-/Display-seitige Ende von R23 abheben und R23 mit separatem GPIO-Signal ansteuern (R23 und Q10 beibehalten, erst nach Pegel-/Treiberprüfung und dokumentiertem Isolationsnachweis; noch nicht ausführen). D100 ist niederohmig links mit BZ1 A und rechts mit BZ1 B verbunden, also parallel zu BZ1; die jeweils gegenüberliegenden 15,5 Ω entsprechen dem gemessenen Lastwiderstand. Freilaufdiode plausibel, Polarität noch nicht als gemessen belegt.

Nächster Schritt: Q4/Q8, die an J1 V an ihren oberen linken Pins angeschlossen sind, für mögliche LED-/Ambientelicht-Versorgung untersuchen. Stromlos je Q4/Q8 den einzelnen unteren Pin gegen beide Pads einer eindeutig identifizierten LED der Ambientelichtreihe (z. B. D79) und J1 G prüfen; bei keinem Treffer benachbarte Serienwiderstände und andere LED-Gruppen verfolgen. Foto der LED-Leiste und Q4/Q8-Kontext ggf. für Orientierung. Keine Löteingriffe, keine neuen Ausgaben.

### Ambientebeleuchtung – Messrunde 1 (18.12.2026)

| Messstrecke | Ergebnis |
|---|---|
| Q4 einzelner unterer Pin ↔ D79 links/rechts | Jeweils kein Durchgang |
| Q8 einzelner unterer Pin ↔ D79 links/rechts | Jeweils kein Durchgang |
| Q4 einzelner unterer Pin ↔ J1 G | Kein Durchgang |
| Q8 einzelner unterer Pin ↔ J1 G | Kein Durchgang |

Keine direkte Verbindung der getesteten Q4/Q8-Pins zu D79 oder Masse festgestellt. Funktion der Transistoren und Ambientelichtansteuerung bleiben offen; eine Verbindung über Serienwiderstände oder ein anderer Ausgangspin/LED-Kreis ist möglich. Nächste stromlose Prüfungen D79 beide Pads gegen J1 G und V, R79 beide Pads gegen die einzelnen unteren Pins Q4 und Q8. R79 liegt nahe der LED-Leiste; Zuordnung zu D79 noch nicht verifiziert. Keine Löteingriffe, keine zusätzlichen Ausgaben.

### Ambientebeleuchtung – Nachtrag Q3 (18.12.2026)

Nutzer meldet R79 rechts ↔ Q3 einzelner Pin: Durchgang. Q3 ist damit ein Kandidat für die Ansteuerung eines LED-Zweiges, möglicherweise der Ambienteleiste. R79 Aufdruck 221 (220 Ω nominell) auf vorherigem Makrofoto. Q3 im Makrofoto mit BZ1/USB-C zwei Anschlüsse links, einzelner Anschluss rechts; Typ und Funktion nicht verifiziert. Nächste stromlose Prüfungen: R79 links gegen beide Pads D79 (Zuordnung zu LED prüfen); Q3 links oben/unten jeweils gegen J1 G und V (Versorgungs-/Schaltknoten finden). Ggf. D79-Pads gegen Versorgung/Masse prüfen. Keine Aussagen zu gesteuerter Beleuchtungsgruppe oder Polarität vor weiteren Messungen; keine Eingriffe/Ausgaben.

### Ambientebeleuchtung – Fotoorientierung (18.12.2026)

Neue Fotos: USB-C und J1 unterhalb U5, BZ1 oben rechts, Q3 unten rechts; Q3 hat in dieser Orientierung zwei obere Anschlüsse (links/rechts) und einen einzelnen unteren Anschluss. Dieser einzelne Pin ist derselbe bereits mit R79 rechts verbundene Anschluss, der auf dem um 90° anders orientierten vorherigen Foto rechts lag. R79-Aufdruck 221 (220 Ω) eindeutig lesbar zwischen D79 und D78. Tatsächliche Zuordnung R79↔LED noch offen. Nächste Messung Q3 oben links/rechts je gegen J1 G und V, R79 links gegen D79 links/rechts. Keine Fotos veröffentlicht.

### Ambientebeleuchtung – Q3-Messung (18.12.2026)

| Messstrecke | Ergebnis |
|---|---|
| Q3 links oben ↔ J1 G (vorherige Fotoorientierung) | Kein Durchgang |
| Q3 links unten ↔ J1 G (vorherige Fotoorientierung) | Durchgang |
| Q3 links oben/unten ↔ J1 V | Jeweils kein Durchgang |
| R79 links ↔ D79 links | Kein Durchgang |
| R79 links ↔ D79 rechts | Durchgang |

Nutzermeldung verwendet die vorherige Q3-Orientierung mit Einzelpin rechts; in der neuesten Fotoorientierung mit Einzelpin unten entspricht links unten dem oberen linken Pin (GND) und links oben dem oberen rechten Pin (möglicher Steueranschluss). Damit ergibt sich D79 rechts → R79 links → R79 (220 Ω) → Q3 einzelner Lastanschluss, Q3 weiterer Pin an GND. Low-Side-LED-Treiber sehr plausibel; D79 links zur Versorgung und Q3-Steuerung noch zu verifizieren. Nächste stromlose Prüfungen D79 links gegen J1 V und G, Q3 möglicher Steuerpin (vorher links oben / neu oben rechts) gegen U5-Pins auf Durchgang; bei keinem Treffer benachbarte Serienwiderstände und Verlauf verfolgen. Kein bestätigter Q3-Typ, keine Signalinjektion/ESP32-Anbindung. Keine Ausgaben.

### Ambientebeleuchtung – Q3-Steuerung (18.12.2026)

| Messstrecke | Ergebnis |
|---|---|
| D79 links ↔ J1 V | Durchgang |
| D79 links ↔ J1 G | Kein Durchgang |
| Q3 möglicher Steueranschluss ↔ U5 | P9 |

D79 ist über J1-V-Zweig → LED → R79 (220 Ω) → Q3 → GND verschaltet; ein Low-Side-LED-Treiber ist plausibel. Meldung U5 P9 als Q3-Steueranschluss würde zusätzlich zu den bereits per Ohmmessung bestätigten U5 P9/U1 P21/R23-oben-Verbindungen auch die Ambientebeleuchtung auf dasselbe Netz legen. Ungewöhnliche gemeinsame Beschaltung, HJ-Funktion/Schaltverhalten unverifiziert. Nächste stromlose Kontrollmessung (200 Ω): Q3 Steueranschluss ↔ U5 P9, ↔ U1 P21, ↔ R23 oben und ↔ J1 G. Falls bestätigt, getrennte ESP32-Ansteuerung erfordert separat isolierbare Zweige, kein sofortiges Auslöten. Q4/Q8 und ihre LED-/Versorgungsfunktion vor Entfernung von U5 weiter untersuchen. Keine zusätzlichen Hardwarekosten.

### Q3-Kontrollmessung – mögliche Korrektur des gemeinsamen Knotens (18.12.2026)

| Messstrecke | Ergebnis (200-Ω-Bereich) |
|---|---|
| Q3 mutmaßlicher Steueranschluss ↔ U5 P9 | 0,4 Ω |
| Q3 mutmaßlicher Steueranschluss ↔ U1 P21 | 0,4 Ω |
| Q3 mutmaßlicher Steueranschluss ↔ R23 oben | 0,4 Ω |
| Q3 mutmaßlicher Steueranschluss ↔ J1 G | 0,4 Ω |

Wichtige Korrektur: Der vermeintliche gemeinsame Steuerknoten ist nach diesen Messungen wahrscheinlich vielmehr GND. Durch die zuvor bestätigten niederohmigen Verbindungen wären auch U5 P9, alle LED-Treiber P21 und R23 oben mit GND verbunden. Damit könnte OE dauerhaft aktiv sein (unter EJ-Referenzannahme), R23 ein 10-kΩ-Pulldown des Q10-Steuernetzes statt Serienwiderstand sein. Die bisherige Interpretation als gemeinsames Steuer-/PWM-Signal von Display, Summer und Ambientelicht sowie die vorgeschlagene Trennung R23 oben sind damit ausdrücklich zurückgenommen; NICHT abheben oder Signal darauf einspeisen. Q3-Pinbelegung widersprüchlich, da zuvor der andere verbleibende Pin als GND ermittelt wurde. Möglicherweise Orientierung/Messkontakt verwechselt; tatsächliche Treibersteueranschlüsse und U5-Belegung neu verifizieren.

Nächste stromlose Kontrolle: J1 G ↔ U5 P9; J1 G ↔ U1 P21; J1 G ↔ R23 oben; J1 G ↔ jeweils beide oberen Q3-Pins (neueste Fotoorientierung mit Einzelpin unten, USB-C unter U5). Stabile Widerstandswerte im 200-Ω-Bereich, Leitungsreferenz beachten. Danach wirkliche Treibereingangsnetze suchen (Q10 R23-unten-Knoten; Q3 abhängig von Ergebnis). Keine Löteingriffe oder Einspeisung, keine neuen Ausgaben.

### Masse-Kontrollmessung – GND bestätigt (18.12.2026)

| Messstrecke | Widerstand |
|---|---:|
| J1 G ↔ U5 P9 | 0,4 Ω |
| J1 G ↔ U1 P21 | 0,4 Ω |
| J1 G ↔ R23 oben (frühere Fotoorientierung) | 0,4 Ω |
| J1 G ↔ Q3 oben links (Einzelpin unten) | 0,4 Ω |
| J1 G ↔ Q3 oben rechts (Einzelpin unten) | OL |

Der gemeinsame Knoten ist damit als GND bestätigt. U1–U4 P21 sind gemeinsam mit GND verbunden (P21 = /OE gemäß verwandtem EJ-Datenblatt, HJ-Funktion weiterhin nicht abschließend verifiziert). U5 P9 ist GND, kein anzusteuerndes Signal. Drei aktive Display-Busleitungen verfolgt: SDI, CLK, LE. Helligkeitsstrategie und Pegel noch offen. Q3 Einzelpin am R79-rechts-Netz, oben links GND, oben rechts mutmaßlicher Steueranschluss. Q10 R23 ist wahrscheinlich ein 10-kΩ-Pulldown; tatsächliche Treibersteuerung noch nicht bestimmt. Neue Fotoorientierung (USB-C unter U5): Q10 Einzelpin oben, untere zwei Pins; früheres R23 unten entspricht voraussichtlich R23 links. Nächste stromlose Messung: Q10 unten rechts ↔ GND, Q10 unten links ↔ R23 links, Q3 oben rechts und Q10 unten links jeweils auf direkte niederohmige Verbindung zu U5-Pins abtasten. Bei keinem Treffer anschließend Widerstandspfad suchen. Keine Einspeisung, kein Löteingriff, keine neuen Ausgaben.

### Treiber-Steuermessung – R10 und R23 (18.12.2026)

| Messstrecke | Ergebnis |
|---|---|
| Q10 unten rechts ↔ J1 G | 0,5 Ω |
| Q10 unten links ↔ R23 links | 0,3 Ω |
| Q3 oben rechts ↔ R10 rechts | Verbindung gemeldet |
| R10 links ↔ U5 P12 | Verbindung gemeldet |
| R23 rechts ↔ U5 P9 | Verbindung gemeldet (GND bereits bestätigt) |

Orientierung: USB-C unter U5, Q3 Einzelpin unten, Q10 Einzelpin oben. R23 (103 = 10 kΩ) ist damit zwischen mutmaßlichem Q10-Steuerknoten und GND geschaltet (Pulldown); R23 nicht als Serienwiderstand zum Controller behandeln. Der eigentliche Q10-Ansteuerpfad ist noch nicht ermittelt; R30 als Kandidat prüfen. Q3-Steuerknoten scheint über R10 am U5 P12 anzuliegen. Der zunächst ebenfalls P12 zugeordnete Tasterknoten wurde nachträglich auf P13 korrigiert (siehe folgende Korrektur). Verbindung quantitativ gegenprüfen, R10-Wert bestimmen und tatsächliches Betriebsverhalten klären. Keine Annahme einer unabhängigen Ambientesteuerung oder direkter ESP32-Pin-Zuordnung. Keine Verbindung zu ESP32, kein Löteingriff, keine neuen Ausgaben.

### Korrektur der Taster-Pinzahl (18.12.2026)

Der Nutzer hat die ursprüngliche Zählung berichtigt: Der gemeinsame Tasterknoten (S5 rechts und übrige vier Taster) liegt an U5 P13, nicht P12. Die früheren Taster-Pinangaben sind entsprechend korrigiert; alle gemessenen Tastenspannungen bleiben unverändert. Q3 wurde separat über R10 an U5 P12 gemeldet. Die zuvor vermutete gemeinsame ADC-/Ambientebeleuchtungsfunktion ist somit nicht mehr begründet. R10 ↔ P12 und S5 ↔ P13 als getrennte Verbindungen nochmals niederohmig verifizieren; Q10-Ansteuerpfad über R30 weiter prüfen. Keine Hardwareänderung.

### Widerstandsmessung R10/R30 – beide Treiberpfade bestätigt (18.12.2026)

| Messstrecke / Bauteil | Ergebnis |
|---|---|
| S5 rechts ↔ U5 P13 | 0,5 Ω |
| R10 links ↔ U5 P12 | 0,4 Ω |
| Q3 oben rechts ↔ R10 rechts | 0,3 Ω |
| R10 Aufdruck | 102 (nominell 1 kΩ) |
| R30 Aufdruck | 102 (nominell 1 kΩ) |
| Q10 unten links ↔ R30 links | OL |
| Q10 unten links ↔ R30 rechts | 0,3 Ω |
| R30 links ↔ U5 P24 | 0,5 Ω |
| R30 rechts ↔ U5 (Pins im Durchgangsmodus) | OL |

Verifizierte Netze: U5 P12 → R10 (1 kΩ) → Q3-Steuerknoten; U5 P24 → R30 (1 kΩ) → Q10-Steuerknoten, zusätzlich R23 (10 kΩ) nach GND. Gemeinsamer Tasterknoten an U5 P13 separat bestätigt. Q3/BZ1-Treiberarten und notwendige Steuerpegel, Funktionsprobe und eventuelle Versorgungskopplungen noch offen. Originalcontroller/U5 noch nicht abgetrennt; keine Signale einspeisen. Nächste Prüfung: Q4/Q8 (neueste Orientierung Einzelpin links, zwei Pins rechts), rechte obere Pins gegen J1 V, rechte untere gegen R14/R42, jeweils gegenüberliegendes Widerstandspad zu U5 verfolgen, Einzelpins gegen LED-Anoden der Hauptanzeige (D1+) und kleineren Anzeige prüfen. Q4/Q8-Funktion vor Entkopplung von U5 feststellen; Displaydimmung weiterhin offen. Keine neuen Ausgaben oder Lötarbeiten.

### Messrunde Q4/Q8 – gemeinsamer Versorgungsschaltpfad (18.12.2026)

| Messstrecke | Ergebnis |
|---|---|
| Q4 rechts oben ↔ J1 V | 0,7 Ω |
| Q8 rechts oben ↔ J1 V | 0,3 Ω |
| Q4 rechts unten ↔ R14 unten | 0,3 Ω |
| Q8 rechts unten ↔ R42 unten | 0,6 Ω |
| R14 oben ↔ U5 P10 | 0,3 Ω |
| R42 oben ↔ U5 P10 | 0,3 Ω |
| Q4 Einzelpin links ↔ D1 Plus | OL |
| Q8 Einzelpin links ↔ D1 Plus | 0,3 Ω |
| R30 links ↔ J1 V | OL |

U5 P10 steuert über R14 und R42 zwei separate Transistor-Steuerknoten; beide Q4/Q8 haben einen Versorgungspin an J1 V, der Einzelpin von Q8 speist mindestens D1+. Ein High-Side-Schaltpfad für mindestens Teile der Display-LED-Versorgung ist plausibel. Q4-Lastnetz noch unbekannt; Q4/Q8 nicht als verbundene Ausgänge behandeln. Aktive Polarität, Transistortyp, Widerstandsnennwerte und PWM-/Dimmfunktion noch nicht bestätigt. Kein direkter 3,3-V-GPIO-Anschluss an 4,59-V-High-Side-Netz. R30 links (U5 P24) ist im Durchgangsmodus nicht direkt mit V verbunden. Nächste stromlose Prüfung: Q4/Q8-Ausgänge gegeneinander; je beide Ausgänge gegen Pluspad einer eindeutig benannten LED der kleinen Anzeige, Aufdrucke R14/R42. Danach bei Originalbetrieb DC-Spannung an U5-P10-Netz (R14 oben) und beiden Q4/Q8-Ausgängen gegen GND bei verschiedenen Displayhelligkeiten messen. Kein Löteingriff, keine neuen Ausgaben.

### LED-Versorgungsmessung – getrennte Q4/Q8-Ausgänge (18.12.2026)

| Messstrecke / Bauteil | Ergebnis |
|---|---|
| Q4 Einzelpin ↔ Q8 Einzelpin | OL |
| Geprüfte LEDs | Alle Vorderseiten-LEDs (Nutzerangabe) |
| Q4 Einzelpin ↔ LED-Pluspads | OL |
| Q8 Einzelpin ↔ LED-Pluspads | 0,3 Ω |
| R14 Aufdruck | 102 (nominell 1 kΩ) |
| R42 Aufdruck | 102 (nominell 1 kΩ) |

Beide Transistoren werden über getrennte 1-kΩ-Widerstände vom selben U5 P10 angesteuert, ihre Ausgangsnetze sind jedoch getrennt. Q8 speist die Vorderseiten-LED-Anoden. Q4 speist keine der geprüften LED-Anoden; möglicher geschalteter Logikversorgungszweig für U1–U4 (U1 P24 hatte zuvor keinen Durchgang zu Elko-Plus, im Betrieb jedoch 4,59 V, C1 links ist mit U1 P24 verbunden). Diese Hypothese gezielt stromlos prüfen: Q4 Einzelpin links ↔ C1 links, U1 P24, U2 P24; Q8 Einzelpin links ↔ C1 links. Dimmfunktion nicht bestätigt; falls Q4 die Treiberlogik versorgt, gemeinsame Versorgung nicht unüberlegt per PWM schalten. Anschließend Pegel und Verhalten im Originalbetrieb prüfen. Keine Löteingriffe, keine neuen Ausgaben.
 
### Treiber-Versorgungsmessung – Q4-Logikversorgung bestätigt (18.12.2026)

| Messstrecke | Ergebnis |
|---|---|
| Q4 Einzelpin links ↔ C1 links | 0,4 Ω |
| Q4 Einzelpin links ↔ U1 P24 | 0,6 Ω |
| Q4 Einzelpin links ↔ U2 P24 | 0,4 Ω |
| Q8 Einzelpin links ↔ C1 links | OL |

Q4 speist das Logikversorgungsnetz von mindestens U1/U2 (P24 und C1), Q8 speist separat die Vorderseiten-LED-Anoden. Beide werden im Original über U5 P10 und getrennte 1-kΩ-Widerstände angesteuert. Q4-Ausgang zu U3/U4 P24 noch direkt verifizieren. U5 P10 nicht als nachgewiesenen Dimm-/PWM-Ausgang einstufen; die Treiberspannung soll im Normalbetrieb stabil bleiben. Geeignete Dimmstrategie nach Untersuchung des Originalverhaltens wählen, z. B. zeitliche Ausgabemuster oder getrennte LED-Ansteuerung, sofern technisch geeignet. Nächste Messung am unveränderten Gerät: stromlos U3/U4-Verbindung, dann USB-Betrieb (DC 20 V, V-Buchse, COM an J1 G, isolierte Unterlage) J1 V, R14 oben (U5 P10), Q4/Q8 Einzelpins bei heller und möglichst dunkler Anzeige; falls Helligkeit nicht einstellbar, entsprechend vermerken. Ein Multimeter bildet schnelle PWM ggf. nur als Mittelwert ab. Keine Signal-Einspeisung, kein ESP32-Anschluss, keine Lötarbeiten oder Ausgaben.

### Schaltverhalten Q4/Q8 – Versorgungstopologie bestätigt, Spannungsreferenz prüfen (18.12.2026)

| Messstrecke / Zustand | Ergebnis |
|---|---|
| Q4 Einzelpin ↔ U3 P24 (stromlos) | 0,3 Ω |
| Q4 Einzelpin ↔ U4 P24 (stromlos) | 0,3 Ω |
| J1 V (Spannung) | 0,01 V; Nutzerzusatz „unten hat 2,31“ (Messpunkt unklar) |
| R14 oben, Display hell | 0,02 V |
| Q4 Einzelpin, Display hell | 1,9 V |
| Q8 Einzelpin, Display hell | 0,01 V |
| R14 oben, Display gedimmt | 0,01 V |
| Q4 Einzelpin, Display aus / Stufe 1 / Stufe 2 / Stufe 3 | 2,39 / 2,36 / 2,17 / 1,9 V |
| Q8 Einzelpin, Display gedimmt, gegen J1 G | 4,72 V |

Q4 speist damit bestätigt alle U1–U4-Logikversorgungen P24; Q8 speist separat die Vorderseiten-Anoden. Gemeldete Betriebsspannungen sind als Rohwerte protokolliert, aber nicht konsistent mit der zuvor gemessenen Versorgung (4,59 V) und den niederohmigen V-Verbindungen. Aus diesen Werten weder PWM noch Polarität oder GPIO-Pegel ableiten. Nächste Messung unter unverändertem USB-Betrieb, Anzeige sichtbar an: DC 20 V, rote Leitung in V, schwarze COM direkt am Minusbein des großen Elkos (vorherige GND-Verbindung), Spannung Elko-Plus, J1 G, J1 V, optional Q8 Einzelpin und R14 oben; Messpunkt „unten“ erläutern. Keine neue Hardware, keine Löt- oder Einspeisearbeiten.

### Korrigiertes Schaltverhalten Q4/Q8 (18.12.2026)

Die nachfolgende Messrunde ersetzt die zuvor widersprüchlichen Spannungsrohwerte.

| Messstrecke / Zustand | Ergebnis |
|---|---|
| Q4 Einzelpin ↔ U3/U4 P24 (stromlos) | jeweils 0,3 Ω |
| J1 V | 4,61 V |
| R14 oben, Display hell | 4,61 V |
| Q4 Einzelpin, Display hell | 4,61 V |
| Q8 Einzelpin, Display hell (Stufe 3) | 2,71 V |
| R14 oben, Display gedimmt | 4,70 V |
| Q4 Einzelpin, Display gedimmt | 4,70 V |
| Q8 Einzelpin, aus / Stufe 1 / Stufe 2 / Stufe 3 (max.) | 2,31 / 2,36 / 2,52 / 2,71 V |

U1–U4-Logikversorgungsnetz bleibt bei den geprüften Helligkeitszuständen auf Versorgungsspannung, Q8-Ausgangsspannung korreliert mit sichtbarer Helligkeit. Aus DC-Mittelwerten keine gesicherte PWM-/Transistorart oder Polarität ableiten. Auffällig: R14 oben (U5 P10 / R42 oben) liegt stets bei etwa V; P10 könnte statt Steuerleitung ein Versorgungspin sein. Vor Festlegung/Trennung des Pinouts stromlos direkte niederohmige Verbindungen J1 V ↔ R14 oben, R42 oben, U5 P10 kontrollieren sowie J1 V ↔ R14 unten / R42 unten (Widerstandspfad beachten). Ist P10 VDD, niemals als GPIO behandeln. Danach ggf. Spannungen an beiden Enden von R14/R42 und Q8-Versorgungspin bei max./aus messen. Kein Löteingriff, keine neuen Ausgaben.

### VDD-Kontrollmessung – U5 P10 ist Versorgung, kein GPIO (18.12.2026)

| Messstrecke | Widerstand |
|---|---:|
| J1 V ↔ U5 P10 | 0,4 Ω |
| J1 V ↔ R14 oben | 0,4 Ω |
| J1 V ↔ R42 oben | 0,8 Ω |

P10 ist als Versorgungsknoten (VDD) bestätigt, R14/R42 oben liegen direkt an V, nicht an unabhängigem MCU-Ausgang. Die frühere Interpretation eines gemeinsamen, aktiven Q4/Q8-Steuersignals wird zurückgenommen. Q4 versorgt U1–U4-Logik, Q8 die Vorderseiten-Anoden; genaue Bauteilarten, Schaltmechanismus und Dimmung weiterhin offen. Versorgungsschaltung R14/R42/Q4/Q8 und U5 P9/P10 zunächst unverändert lassen. Kein GPIO/Speisesignal auf P10, P9 oder geerdetes LED-Treiber-P21. Vorläufig sechs logische Schnittstellensignale für ESP32: DATA, CLK, LE, Ambientebeleuchtung, Summer, Taster-ADC; Dimmstrategie nach kontrolliertem Displaytest, Zusatzbedarf offen. Nächste Planung: ESP-WROOM-32-Modulvariante/Pinout, vorhandenes Kleinmaterial und mögliche Pegelanpassung erfassen; Q3/R10 und Q10/R30-Steuerpfade auf unerwartete Masse-/Versorgungsdirektverbindungen kontrollieren. Keine Lötarbeiten, keine Anschlüsse an ESP32, keine Ausgaben.

### ESP32-Development-Board identifiziert und Anschlussvorschlag (nach Fotos)

Das vorhandene Board ist ein klassisches ESP32-WROOM-32-Development-Board (38-polige Bauform, 19 Pins je Seite, Micro-USB, RST/BOOT-Taster, 3,3-V-Regler und USB-Seriell-Schaltung vorhanden). Exakte Hersteller-/Revisionsbezeichnung und USB-UART-Typ vom Foto nicht sicher lesbar. Pinbeschriftungen aus Vorderseitenfoto: G23/G18/G21, G25/G26/G34 verfügbar; 3V3 oben links, 5V unten links, GND u. a. rechts zwischen G21/G19. Keine privaten Rohbilder in GitHub.

Vorläufiger Anschlussplan, noch NICHT verdrahten:

| Funktion | Originalplatine (nach Trennen des U5-Signalpfads) | ESP32 |
|---|---|---|
| DATA | U1 P2, bisher U5 P5 | GPIO23 |
| CLK | U1 P3, bisher U5 P20 | GPIO18 |
| LE/LATCH | U1 P4, bisher U5 P21 | GPIO21 |
| Summer | R30 links, bisher U5 P24 | GPIO25 |
| Ambiente | R10 links, bisher U5 P12 | GPIO26 |
| Taster-ADC | S5 rechts, bisher U5 P13 | GPIO34 (ADC1_CH6) |
| optionaler DHT | separat | GPIO27 (Vorschlag) |

GPIO34 ist Eingang ohne interne Pull-Widerstände, ADC1 bleibt für WLAN nutzbar. Flash-/Strapping-/UART-Pins nicht für diese Funktionen vorsehen. Keine Original-4,6-V-Logik direkt an ESP32-GPIOs anschließen. Kandidat für 3,3→4,6/5-V-Einzelausgänge: SN74HCT245 als fest gerichteter Puffer (TTL-Eingang VIH ≥2 V, VCC 4,5–5,5 V; Spannungsreserve, Ausgangsstrom, Einschaltzustände und Power-Sequencing noch prüfen). Nicht HC statt HCT verwenden ohne Pegelprüfung. Geplanter ADC-Kandidat: nach Isolation des ursprünglichen ADC-Knotens 27 kΩ vom Tasterknoten zum GPIO34 und 22 kΩ von GPIO34 nach GND (effektive Last 49 kΩ, Teilerfaktor 22/49; selbst 5 V am Eingang ergeben nominal 2,24 V). 100 nF am ADC als Rauschfilter; Werte neu messen/kalibrieren, vorhandenen Pulldown prüfen. Noch kein verbindlicher Schaltplan, keine Bauteile gekauft, keine direkte Last an GPIO oder Puffer.

Nächster Schritt: ESP32 allein über Micro-USB betreiben; GND gegen 3V3 und 5V messen, ggf. serielle Erkennung prüfen. Vorhandenes Kleinmaterial und Programmierumgebung erfragen. Original-U5 bis zur geplanten Signaltrennung und Versorgungskontrolle unverändert lassen. Keine Einspeisung in 5V bei gleichzeitiger USB-Versorgung, keine Versorgungskopplung von zwei USB-Netzteilen. GPIOs, Pegelwandlerkandidat und ADC-Werte sind Entwurfsvorschläge, nicht getestet.

Referenzen: [Espressif GPIO/ADC1](https://docs.espressif.com/projects/esp-idf/en/latest/esp32/api-reference/peripherals/gpio.html), [ESP32 Datenblatt](https://documentation.espressif.com/ESP32_datasheet_en.pdf), [ADC-Kalibrierung/100 nF](https://docs.espressif.com/projects/esp-idf/en/latest/esp32/api-reference/peripherals/adc/adc_calibration.html), [TI SN74HCT245](https://www.ti.com/product/SN74HCT245).
 
### ESP32-Versorgungsmessung

ESP32-Development-Board separat über USB versorgt: GND ↔ 3V3 = 3,31 V; GND ↔ 5V = 4,90 V. Beide Versorgungsschienen im Leerlauf plausibel. Das belegt die Versorgung, nicht die Funktion von CPU, WLAN, GPIO, USB-UART oder Regler unter Last. Noch keine Verbindung zum Wecker, keine Firmware getestet. Nächster Schritt: Standalone-ESPHome-/USB-Kommunikationstest und vorhandenes Kleinmaterial für Pegelanpassung erfassen. Keine neuen Ausgaben.
 
### Standalone-ESPHome- und ADC-Test (18.12.2026)

- ESP32 separat per USB versorgt; ESPHome-Grundfirmware installiert. Mehrere Flashversuche waren wegen serieller Kommunikationsfehler nötig; schließlich erfolgreich.
- WLAN und native API erreichbar; in Home Assistant eingebunden. Der über HA ausgelesene Test-Spannungssensor an GPIO34 lieferte 1,598 V (gerundet). Test-YAML verwendet `platform: adc`, `attenuation: auto`, Aktualisierung alle 2 s. Kein separat protokollierter OTA-Test und keine Multimeter-Vergleichsmessung am ADC-Knoten vorhanden.
- Aufbau: zwei 11-kΩ-Metallfilmwiderstände (1 %, 0,25 W) als provisorischer Spannungsteiler an der eigenen ESP32-3,3-V-Versorgung; erwarteter Wert rund 1,65 V, plausibler Live-Messwert. Die Steckverbindungen über Dupont-Kabel wurden ohne Breadboard hergestellt. Der Kondensator im Testaufbau ist nicht ausdrücklich bestätigt.
- Vorhandenes Kleinmaterial: 11-kΩ-Widerstände, 100-nF-Keramikkondensatoren (104), Elko-Sortiment, Dupont-Kabel, Flussmittel und Entlötlitze; kein Steckbrett. Zusätzliche Kaufpreise nicht gemeldet, bisher dokumentierter Kaufpreis bleibt 13,49 EUR.
- Nächster Versuch: 33 kΩ (3 × 11 kΩ in Reihe) oberhalb und 22 kΩ (2 × 11 kΩ in Reihe) unterhalb des ADC-Knotens; Faktor 0,4; 1,324 V bei 3,31 V Testversorgung, 2,0 V bei 5 V idealer niederohmiger Eingangsquelle. Ersetzt den früheren 27/22-kΩ-Entwurf vorläufig aufgrund des verfügbaren Kleinmaterials. Zuerst weiterhin ausschließlich am ESP32 testen; später ggf. 100 nF zwischen ADC-Knoten und GND. Der tatsächliche Tasterknoten ist hochohmig: zusätzliche Last, vorhandener Pulldown, Trennung von U5, Messabweichungen, Entprellung und Mehrfachdruck müssen neu geprüft werden. Keine bestätigte endgültige Dimensionierung, keine Verbindung zur Originalplatine, kein Löteingriff. Keine privaten Netzwerk- oder Zugangsdaten protokolliert.

Nachtrag: Der 33k/22k-Steckversuch (5 × 11 kΩ) wurde erfolgreich durchgeführt. Zwei vorübergehende Fehlmessungen (3,183 V und 0,075 V) gingen auf vertauschte beziehungsweise irrtümlich mit VN/GPIO39 statt G34 verbundene Leitungen zurück. Nach Korrektur: 1,32948 V live in HA gegenüber 1,324 V rechnerischem Soll bei der früher gemessenen Versorgung von 3,31 V (ca. +0,41 %); keine Multimeter-Vergleichsmessung dokumentiert. Damit ist der Teiler an der niederohmigen eigenen ESP-Versorgung getestet, nicht am hochohmigen Tasternetz. Als nächster reversibler Versuch soll der Teiler ohne ESP als passive Last am Originaltasterknoten geprüft und die Ausgangsspannungen per Multimeter gemessen werden. Original-U5 bleibt hierbei unverändert; keine ESP-/Weckerversorgungen zusammenschalten, keine GPIO-Signale einspeisen. Noch keine verbindliche Dimensionierung oder Lötarbeit.

### Passiver 33k/22k-Teiler am Originaltasternetz (18.12.2026)

Der Teiler wurde mit dem Original-Tasterknoten (S5 rechts) und J1 G verbunden; ESP32 blieb vollständig getrennt, U5 unverändert. Messung am Ausgang des Teilers laut Nutzer:

| Taste | Spannung |
|---|---:|
| Keine | 0,00 V |
| S3 Minus | 0,26 V |
| S4 Plus | 0,47 V |
| S5 Snooze | 0,49 V |
| S7 SET | 0,83 V |
| S8 Alarm | 1,35 V |

S4/S5 bei drei Wiederholungsmessungen laut Nutzer unverändert. Abstand nur 20 mV, keine zuverlässige ADC-Klassifizierung vorgesehen; Verwechslung und Original-U5-/Quellenimpedanz-Einfluss noch nicht ausgeschlossen. Reihenfolge S4/S5 weicht von den vorherigen unbelasteten Messwerten ab und lässt sich nicht durch bloße Multiplikation mit dem Teilerfaktor erklären. Keine endgültigen Schwellenwerte oder Verdrahtungsentscheidung. Nächste Kontrolle: bei installiertem Teiler die Eingangsspannungen S4/S5 am roten Kabel gegen J1 G messen (aus 0,4 idealem Faktor rechnerisch 1,175/1,225 V); danach stromlos Teiler entfernen und dieselben beiden Tasten wieder direkt ohne Teiler gegen J1 G messen. Kein GPIO angeschlossen, keine Original-MCU-Entkopplung, keine Löteingriffe oder Käufe.

### Kontrollmessung der Taster vor und nach Last (18.12.2026)

| Taste | Ohne Teiler, gemeinsamer Tasterknoten | Mit Teiler, Eingang | Mit Teiler, Ausgang (vorherige Messreihe) |
|---|---:|---:|---:|
| S4 Plus | 1,79 V | 0,77 V | 0,47 V |
| S5 Snooze | 1,58 V | 1,14 V | 0,49 V |

Der belastete Eingang und der zuvor gemessene Ausgang sind insbesondere bei S4 nicht mit dem für eine ideale DC-Messung erwarteten Faktor 0,4 vereinbar; mögliche Messbedingungen/zeitliche Signaländerungen, Kontakt- oder Positionsfehler und Original-U5-Einfluss sind nicht geklärt. Der neue unbelastete S5-Wert unterscheidet sich zudem vom früher gemeldeten 1,06-V-Pegel. Keine zuverlässige Klassifizierung auf Basis dieser Werte. Nächster Schritt: stromlos (USB/Batterien entfernt, Kondensator entladen, Spannungsfreiheit geprüft), Teiler entfernt, alle Taster ungedrückt, Widerstände J1 V gegen linken Schaltkontakt S3/S4/S5/S7/S8 messen. Ziel: die individuellen Vorwiderstände und Möglichkeit einer getrennten, eigenen 3,3-V-Referenz mit definiertem Pulldown nach U5-Isolation prüfen. Bei In-Circuit-Messungen können Nebenpfade bestehen; niemals eine 3,3-V-Quelle auf das vorhandene 4,6-V-Versorgungsnetz legen. Kein ESP an Originalplatine, noch keine endgültige Entkopplungsstrategie oder Lötarbeit.

### Taster-Vorwiderstände und aktualisierter Schaltungsentwurf (18.12.2026)

Stromlose Messung J1 V gegen linken Schaltkontakt, Taster nicht gedrückt: S3 Minus 330 kΩ, S5 Snooze 150 kΩ, S4 Plus 75 kΩ, S7 SET 33 kΩ, S8 Alarm 10 kΩ (Nutzermeldung). S3/S5 stimmen mit den bereits abgelesenen Aufdrucken überein. Das stützt die Architektur fünf Serienwiderstände von VDD zu fünf Tastern mit gemeinsamem Knoten U5 P13.

Vorzugsweise bestehende ca. 4,6-V-Referenz und den getesteten 33k/22k-Teiler beibehalten, statt vorerst zusätzliche Versorgungstrennungen für eine eigene 3,3-V-Referenz vorzunehmen. Nur falls U5 P13 sicher entkoppelt ist und kein zusätzlicher Pulldown vorhanden ist, gilt ideal Vout = VDD × 22 kΩ / (R_Taste + 33 kΩ + 22 kΩ). Für 4,6 V: Minus 0,263 V, Snooze 0,494 V, Plus 0,778 V, SET 1,150 V, Alarm 1,557 V. Der Teiler begrenzt das Ausgangssignal bei 5 V und ideal niederohmigem Eingang nominal auf 2 V. Die erwarteten Pegel sind Modellwerte, nicht bestätigt; vorhandene weitere Last, tatsächlich gemessene Spannungen nach Entkopplung und ADC-Kalibrierung prüfen. 100 nF am ADC erst nach stabiler Verdrahtung, Entprellung und Mehrfachdruck später erproben.

Nächster Schritt: Makrofoto U5 (Pin-1-Markierung, P13-Umgebung) und S5 samt sichtbarer Leiterbahn/ggf. Rückseite anfordern. Möglichst gut zugängliche, ausschließlich zum U5-P13-Eingang führende Trennstelle suchen und mit Durchgang vor dem Eingriff eindeutig prüfen. Keine Leiterbahn auf Verdacht trennen, keine unbekannte MCU-Funktion oder Versorgungsleitung ablöten. Erst danach Entkopplung, Spannungsfreiheit, Isolation und neue Tasterpegel prüfen, vor GPIO-Anschluss. Noch keine neuen Ausgaben, keine physische Änderung an der Originalplatine.

### R28 am gemeinsamen Tasterknoten (18.12.2026)

Makrofoto U5 (USB-C unten, Pin-1-Markierung oben links; P13 unten rechts) zeigt R28 mit Aufdruck 105 (nominal 1 MΩ). Stromlose Durchgangsprüfung: S5 rechts ↔ R28 links piept; J1 G ↔ R28 rechts piept. Widerstand zwischen R28 links/rechts: Nutzerangabe „847“, Einheit noch nicht bestätigt. Damit ist R28 links ein zugänglicher Kandidat zum Abgreifen des Tastensignals; R28 liegt nach dem beobachteten Durchgang sehr wahrscheinlich als Pulldown am gemeinsamen Tasterknoten. In-Circuit-Widerstand kann durch Parallelpfade kleiner als der Nennwert sein. Vor einer Trennung U5 P13 ↔ R28 links direkt niederohmig verifizieren und ausschließlich zum U5-P13-Pad führenden Leiterbahnabschnitt identifizieren. R28 nicht als Serien-Trennstelle behandeln; der Pulldown soll zunächst erhalten bleiben. Keine Lötarbeiten/Leiterbahntrennung, kein ESP-Anschluss, keine privaten Rohbilder im Repository.

### Erster Entlötversuch an U5 P13 (19.12.2026)

Beim Versuch, U5 P13 anzuheben, wurde laut Nutzer benachbarter SMD-Kondensator C8 unbeabsichtigt mit erwärmt/verschoben. Ob P13 tatsächlich elektrisch vom Tasternetz getrennt ist, ist unklar. Foto zeigt einen auffälligen Lötbereich an U5 unten rechts und einen offenbar verschobenen C8; Zustand der Pads/Leiterbahnen sowie mögliche Brücken nicht sicher erkennbar. C8 war bisher funktional nicht zugeordnet; Nähe zu U5/Quarz allein reicht nicht für eine Zuordnung. Kein Ersatzwert festgelegt. Weitere Lötarbeiten und jegliche Stromversorgung bis zur Sicht- und Widerstandskontrolle pausieren. Stromlos J1 G ↔ J1 V und J1 G ↔ S5 rechts (alle Tasten offen) prüfen; anschließend S5 rechts ↔ metallisches U5-P13-Beinchen (nicht Lötpad), soweit sicher zugänglich. Kein ESP-Anschluss, keine bestätigte Isolation und kein bestätigter irreparabler Schaden. Keine privaten Rohbilder hochgeladen; keine Zusatzkäufe beschlossen.

### U5 entfernt, Anschlussleitungen und ADC-Spannungsteiler verlötet (19.12.2026)

Neue Nutzerfotos zeigen U5 vollständig entfernt, C8 unbestückt. An der rechten U5-Padreihe sind mögliche Lötbrücken/Metallreste sichtbar; genaue Pad- und Leiterbahnzustände sowie C9/R28 noch unbestätigt. Eine Leitung ist an S5 angelötet (elektrische Zuordnung noch nachmessen), J1 mit vier Dupont-Leitungen versehen (nach Foto schwarz, rot, violett, weiß entsprechend G/V/D/C; vor Nutzung elektrisch prüfen). D/C bleiben keine belegten Displaybus-Anschlüsse. Keine bestätigte Funktionsfähigkeit der Platine nach Entfernung. Vor Versorgung stabile Widerstandsmessungen G↔V, G↔S5-Leitung, V↔S5-Leitung und Prüfung/Beseitigung möglicher Brücken an den ehemaligen U5-Netzen; danach Versorgung separat vom ESP prüfen.

Separates Foto zeigt verlöteten 33k/22k-Teiler aus fünf 11-kΩ-Widerständen, rote Eingangsleitung, gelben Mittelabgriff und schwarze Masseleitung sowie einen mutmaßlichen 100-nF-Keramikkondensator parallel zum 22-kΩ-Zweig. Visuell plausibel, Kondensatorwert und Verbindungen sowie Widerstände noch durch Nutzer zu bestätigen (rot–gelb 33 kΩ, gelb–schwarz 22 kΩ, rot–schwarz 55 kΩ; ggf. Einschwingen des Multimeters abwarten). Blankstellen vor Einbau isolieren und Aufbau mechanisch sichern. Noch keine Verbindung zum ESP oder zur Weckerversorgung bestätigt, keine weiteren Käufe gemeldet. Keine privaten Rohbilder im Repository.

### Stromlose Kontrollmessung nach U5-Ausbau (19.12.2026)

J1 G ↔ J1 V: Widerstand stieg während Messung im 200-kΩ-Bereich bis zur fotografierten Anzeige 135,0 kΩ; kein stabiler Endwert gemeldet, plausibler Ladeeffekt des Elkos, kein Nachweis einer vollständigen Fehlerfreiheit. Zwei vorläufige OL-Werte nach falsch eingestelltem/umgestecktem Multimeter wurden korrigiert: J1 G ↔ S5-Leitung 0,984 MΩ (R28-Pulldown nominal 1 MΩ plausibel intakt); J1 V ↔ S5-Leitung ohne Tastendruck 0,914 MΩ. Tastenmessung mit schwarzer Messleitung an J1 V, roter an neuer S5-Leitung, 2-MΩ-Bereich, ohne ESP/Teiler:

| Taste | Messwert nach U5-Ausbau |
|---|---:|
| Minus S3 | 248 kΩ |
| Plus S4 | 70 kΩ |
| Snooze S5 | 132 kΩ |
| SET S7 | 32 kΩ |
| Alarm S8 | 10 kΩ |

Alle fünf Schaltpfade sind am gemeinsamen neuen S5-Abgriff voneinander unterscheidbar. Niedrigere Messwerte als einzelne Vorwiderstände sind mit parallelen In-Circuit-Pfaden vereinbar (z. B. 330k parallel 914k ≈242k); nicht als neue Serienwiderstände für ADC-Modell verwenden. Betriebsspannungen nach Ausbau noch nicht gemessen. Keine Stromfreigabe: mögliche Brücken an früheren U5-Pads sowie Versorgung und Steuerleitungen weiterhin kontrollieren; insbesondere U1 P2/P3/P4 auf gegenseitige niederohmige Verbindungen prüfen, dann gegen Versorgungsnetze und weitere relevante Signale. Keine GPIO-Verbindung bzw. Pegel-/Displaytests bestätigt. Keine neuen Ausgaben gemeldet.

### Erste Versorgung ohne U5: Hauptversorgung vorhanden, Displayzweige aus (19.12.2026)

Weitere stromlose Kontrollen: zunächst Piepton U1 P3↔P4, bei räumlich getrennten Messpunkten U1 P3↔U2 P4 kein Piepton (vermutlich Messspitzenkontakt bei Ersttest; vollständige Gleichnetz-Kontrolle nicht ausdrücklich bestätigt). J1 G↔U1 P1 piept, zu P2/P3/P4 kein Piepton; J1 V↔U1 P1–P4 kein Piepton. R10 links und R30 links gegen J1 G, J1 V und gegeneinander im Durchgangs-/200-Ω-Bereich OL gemeldet. Dies schließt nicht alle möglichen Lötbrücken aus.

Erste USB-Versorgung separat ohne ESP: J1 V = 5,00 V, Q4/Q8 Einzelpins je 0 V. R14/R42 zunächst oben 0 V / unten 5 V gemeldet, widersprüchlich zur stromlosen Kontrolle: je 0,999 kΩ zwischen Pads, obere Pads an J1 V und miteinander verbunden, kein Durchgang zu G. Wiederholung bei gleicher Masse-Referenz: J1 V und R14 beide Enden je 5 V. C1 links (U1–U4-Logikversorgungsnetz) und D1 Plus (LED-Anodenversorgung) jeweils 0 V bestätigen abgeschaltete Displayversorgung. Nicht als nachgewiesenen Defekt oder nachgewiesene Transistorpolarität behandeln. R14/R42-VDD-Knoten nicht mit GPIO treiben oder auf Verdacht brücken. Transistoraufdruck, tatsächliche Pinbelegung, Schaltung und Dimmmechanismus später erneut untersuchen.

Nächster sinnvoller separater Test: Spannungsteiler 33k/22k samt Kondensator stromlos bestätigen, danach ohne ESP an S5-Leitung/GND anschließen und bei alleiniger Wecker-USB-Versorgung die sechs ADC-Ausgangsspannungen messen. Modell mit VDD 5,0 V, R28 984 kΩ, 55 kΩ Gesamtteiler sowie ursprünglichen Taster-Serienwiderständen ergibt ungefähr 0 V / Minus 0,273 V / Snooze 0,516 V / Plus 0,820 V / SET 1,225 V / Alarm 1,678 V; keine gemessenen Kalibrierungspunkte. Erst nach plausiblen Messwerten, geprüfter Isolation und korrekter Masseführung GPIO34 anbinden. Kein neuer Kauf gemeldet.

### Passiver Tastenteiler nach U5-Ausbau und erster ESP-Anschluss (19.12.2026)

Nutzer bestätigt, dass sämtliche am 33k/22k-Teiler ohne ESP gemessenen Tastenspannungen den zuvor berechneten Werten entsprechen (keine exakten Einzelrohwerte übermittelt). Damit ist die frühere Überlappung S4/S5 bei intaktem U5 in diesem passiven Test nicht mehr beobachtet. Keine endgültigen ADC-Schwellen festgelegt.

Anschluss gemäß vorgeschlagenem Aufbau vom Nutzer als hergestellt gemeldet: Teiler-Eingang → S5, Teiler-Abgriff → GPIO34, gemeinsame Masse J1 G/ESP GND, getrennte USB-Versorgungen, keine positive Versorgungskopplung, keine weiteren GPIOs angeschlossen. Tatsächlicher ESPHome-ADC-Livewert und Tastenklassifizierung noch ausstehend; erst einzelne Tasten gehalten gegen Rohsensor vergleichen, danach lokal im ESPHome entprellte Tasten-Binärsensoren und spätere lokale Alarmsteuerung umsetzen. Displayversorgung bleibt separat offen. Keine zusätzlichen Käufe gemeldet.

### ESPHome-ADC-Livetest aller Tasten erfolgreich (19.12.2026)

Nach bestätigtem Anschluss des separaten 33k/22k-Teilers mit Kondensator und GPIO34 wurden über HA drei ADC-Livewerte je einzeln gehaltener Taste ausgelesen (vorhandener Test-Sensor, Aktualisierung 2 s, `attenuation: auto`):

| Zustand | Livewerte in V | Beobachteter Bereich in V |
|---|---|---|
| Keine Taste | 0,07500 | 0,075 (Einzelwert) |
| Minus S3 | 0,16401; 0,20992; 0,19587 | 0,164–0,210 |
| Snooze S5 | 0,46398; 0,44513; 0,49761 | 0,445–0,498 |
| Plus S4 | 0,77648; 0,74181; 0,76037 | 0,742–0,776 |
| SET S7 | 1,12944; 1,14729; 1,13300 | 1,129–1,147 |
| Alarm S8 | 1,61344; 1,56112; 1,57413 | 1,561–1,613 |

Alle fünf bei Einzeldruck eindeutig unterscheidbar; Plus/Snooze-Überlappung aus früherem Versuch mit intaktem U5 in dieser Messrunde beseitigt. ADC-Werte teils unter rechnerischen Spannungsteilermodellwerten; für Klassifikation tatsächliche ADC-Livewerte verwenden. Provisorische getrennte Fenster mit Sicherheitsabständen (V): Minus 0,12–0,32; Snooze 0,35–0,60; Plus 0,65–0,95; SET 1,00–1,35; Alarm 1,40–1,85; außerhalb aller Fenster kein gültiger Einzeltastendruck. Fenster sind Entwurf, keine validierte Entprellung oder Mehrfachdruckerkennung. Für kurzes Drücken lokal schneller abtasten, Filter/Entprellung und Ereignisse erproben, HA-Anzeige separat drosseln. Offlinebetrieb, Mehrfachdruck, längere Laufzeit und endgültige Klassifizierung noch nicht getestet. Kein Firmware-Update in diesem Messschritt, keine privaten Entity-IDs oder IP-Adressen protokolliert.

### Erweiterte ADC-Kalibrierung anhand HA-Recorder-Historie (19.12.2026)

Historie des ADC-Test-Sensors für 30 min (17:31:19–18:01:19 lokale Zeit, Europe/Berlin), Aufzeichnung ohne Aggregation und ohne Filter auf signifikante Änderungen vollständig gelesen: 95 Zeilen, davon 91 numerische Zustände und 4 unavailable. Gruppierung entlang dokumentierter Tasten-Haltephasen und der klar getrennten Spannungscluster; kurze frühere, nicht explizit beschriftete Impulse nach Anschluss wurden nach Spannungscluster zugeordnet (nicht unabhängig als Tastenidentität bestätigt).

| Zustand | n (aufgezeichnete numerische Zustände) | Min V | Max V | Median V |
|---|---:|---:|---:|---:|
| Ruhe | 13 | 0,07500 | 0,07500 | 0,07500 |
| Minus | 18 | 0,10624 | 0,28149 | 0,21701 |
| Snooze | 19 | 0,40565 | 0,50323 | 0,46258 |
| Plus | 15 | 0,71667 | 0,80695 | 0,76037 |
| SET | 12 | 1,09590 | 1,19054 | 1,14341 |
| Alarm | 14 | 1,48269 | 1,67100 | 1,57590 |

Der Minus-Ausreißer 0,10624 V um 17:56:58 liegt mitten in einer gehaltenen Minus-Phase zwischen 0,16401 und 0,20992 V; die frühere Untergrenze 0,12 V würde ihn ausschließen. Alarm 1,48269 V stammt aus einer kurzen, nicht explizit beschrifteten frühen Betätigung; die spätere explizite Alarm-Haltephase allein liegt bei 1,49946–1,67100 V. Aktualisierte vorläufige Fenster (V): Ruhe ≤0,085; Minus 0,095–0,33; Snooze 0,36–0,60; Plus 0,65–0,92; SET 1,00–1,32; Alarm 1,40–1,85. Zwischenräume zunächst ungültig, kein neues Ereignis. Lokale schnelle ADC-Abtastung, Medianfilter, stabiler Tastendruck/Loslassen über mehrere Messungen und Tests mit kurzen/längeren Betätigungen/Mehrfachdruck vor endgültiger Festlegung; ein Mehrfachdruck kann elektrisch einen anderen gültigen Einzelpegel imitieren. Historie enthält nur registrierte Zustandswerte des 2-s-Sensors, nicht sämtliche ADC-Rohsamples oder die tatsächlichen Min/Max zwischen den Recorder-Zeitpunkten. Keine Firmware geändert. Keine privaten Entity-IDs oder IP-Adressen aufgezeichnet.

### Tastendecoder implementiert und OTA technisch bestätigt (19.12.2026)

ESPHome 2026.12.1: lokale GPIO34-Auswertung im vorhandenen ADC-Sensor ergänzt, 20-ms-Abtastung, Median aus fünf Werten (jede neue Messung), drei übereinstimmende Kandidaten zur Entprellung, getrennte Fenster aus Recorder-Auswertung, genau ein aktiver Tastencode, Wiederarmierung nach stabiler Ruhe, ausbleibende Übereinstimmung 15 Samples (~300 ms) gibt aktive Taste frei ohne neu zu armeren; HA-ADC-Telemetrie weiterhin auf 2 s gedrosselt. Fünf Template-Binärsensoren zur lokalen Veröffentlichung der physischen Tasten. Bestehende Geräteidentität, WLAN/API/OTA/SNTP und deren reboot_timeout-Konfiguration unverändert. Keine anderen Hardwareausgänge aktiviert. Geheimnisfreier Konfigurationsausschnitt in [firmware/keypad.yaml](../firmware/keypad.yaml).

Vor Eingriff Original-YAML und ursprüngliches OTA-Binary in geschütztem lokalem Rollback-Verzeichnis gesichert. Neue YAML validiert, danach mit ESPHome 2026.12.1 erfolgreich kompiliert (Flash 46,7 %, RAM 27,0 %; OTA-Image 856976 Bytes). Beim ersten TCP-Verbindungsversuch Timeout, Wiederholungsversuch: verschlüsselter OTA-Handshake, Transfer nach UDP-Wechsel erfolgreich; ESPHome meldete 'OTA successful' und Exit 0. Anschließend blieb HA-Geräteregistrierung zunächst auf alter Firmware-Version; ADC zeitweise unavailable, fünf neue Binärsensoren noch nicht sichtbar. API-/Netzwerkverbindung instabil, zuletzt API-TCP-Verbindung wieder hergestellt, keine bestätigte Geräteinfo/Neustartüberprüfung. Nutzer kündigte erneuten Flash über die ESPHome-Oberfläche an; keine gleichzeitige zweite OTA als Agent gestartet. Funktionsnachweis der neuen Firmware, kurzer Tastendruck/Entprellung, Release und Offlinebetrieb weiterhin offen. Keine Firewall-Regeln geändert; keine privaten Geräte-/Netzwerkdaten oder Zugangsdaten im Repo.

### Tastendecoder nach erneuten OTA-Uploads in HA verifiziert (19.12.2026)

Nutzer meldete zunächst kurzzeitig sichtbare Tasten, danach erneut verschwunden; nach einem weiteren Flash über ESPHome-Oberfläche sind alle fünf sichtbar und funktionieren. Unabhängig über HA-Geräteregistrierung bestätigt: ESPHome 2026.12.1, Build-Zeit 19.12.2026 18:08:04 +0100, sieben Geräteentitäten (fünf Tasten-Binärsensoren, Diagnose-Spannung, Firmware-Update). Alle fünf Binärsensoren aktuell off. HA-Historie zeigt frühere gemeinsame Nichtverfügbarkeit um 18:19:32 und erneute Registrierung ab 18:22:01; Ursache des vorübergehenden Verschwindens/Verbindungsabbruchs nicht eindeutig ermittelt. Nach erneuter Registrierung aufgezeichnete vollständige on→off-Paare:

| Taste | Betätigungen | Historisch beobachtete on-Dauer |
|---|---:|---|
| Minus | 4 | 166–259 ms |
| Snooze | 4 | 177–887 ms |
| Plus | 2 | 240–358 ms |
| SET | 1 | 296 ms |
| Alarm | 1 | 195 ms |

Damit alle fünf lokalen Binärsensoren einschließlich Loslassen und kurzen Betätigungen praktisch über HA belegt. Dauer ist HA-Empfangsdifferenz, keine exakte physische Tastendauer. Langzeitstabilität, Offlinebetrieb, langes Halten/Wiederholung und Mehrfachdruck weiterhin offene Abnahmetests. Keine weiteren GPIO- oder Firmwareänderungen durch Agent, keine neuen Ausgaben gemeldet.

### Signalabgriffe nach U5-Ausbau bestätigt; Ambientebeleuchtung aus Umfang genommen (19.12.2026)

Summer-Ruhemessung (Wecker allein versorgt bzw. ADC-Anbindung zuvor vorhanden): BZ1 B und A laut Nutzer wie erwartet ca. 5 V, R30 U5-seitig ca. 0 V; keine exakten Einzelrohwerte übermittelt. Makrofoto Q10 ohne lesbaren Typcode; R30 102 und R23 103. Stromloser Diodentest Q10 mutmaßliche Basis gegen GND: 567 mV in Vorwärtsrichtung, OL bei Tausch der Messspitzen. NPN-Low-Side-Treiber sehr plausibel, exakter Typ/Belastbarkeit nicht identifiziert. BZ1-Typ weiterhin offen. GPIO25 geplante Ansteuerung über vorhandenen R30 1 kΩ, geschätzter Basisstrom ca. 2,7 mA bei 3,3 V; Schaltfähigkeit/Laststrom nicht bestätigt. Vorgeschlagener kurzer PWM-Test 2 kHz, 50 %, 150 ms; Ausgang beim Boot aus, erst nach Anschlusskontrolle. Kein neues GPIO-Ausgangssignal aktiviert.

Nutzer bestätigt alle Durchgangsprüfungen der freiliegenden U5-Pads zum jeweiligen Ziel: P5 ↔ U1 P2 DATA, P20 ↔ U1 P3 CLK, P21 ↔ U1 P4 LE, P24 ↔ R30-Eingang Summer, P12 ↔ R10-Eingang Ambiente. Messwerte nicht numerisch angegeben. **Ambientebeleuchtung auf ausdrücklichen Nutzerwunsch nicht weiter umsetzen.** P12/GPIO26 bleiben frei; Original-Q3-Schaltung unverändert lassen und etwaiges unbeabsichtigtes Leuchten prüfen. Geplante Anschlussleitungen nur DATA/CLK/LE/Summer zusätzlich zum bereits funktionsfähigen GPIO34-Tasternetz, nach Löten Durchgang und unerwünschte Brücken prüfen. Display-Pegel und abgeschaltete Q4/Q8-Versorgungszweige weiterhin getrennte offene Fragen; keine direkte GPIO-Verbindung zu Displaytreibern freigegeben. Keine zusätzlichen Käufe gemeldet.

### Verkabelung, erster Summer-Ton und Frequenztest (19.12.2026)

Nutzer meldet vier Leitungen an den ehemaligen U5-Pads angelötet und Durchgang geprüft. Keine separaten Ergebnisse zu unbeabsichtigten Brücken übermittelt. Nur Summerleitung P24 an GPIO25 vorgesehen; Displayausgänge bleiben unkonfiguriert. ESP32 und Weckerplatine weiterhin über eigene USB-Versorgungen, gemeinsame Masse. Kurzer LEDC-Summertest (2 kHz, 50 %, 150 ms, einsekündige Sperrzeit) erfolgreich kompiliert und OTA-Upload erfolgreich gemeldet; Nutzer hat über die ESPHome-Oberfläche ebenfalls geflasht. Nutzer bestätigt hörbaren, aber sehr leisen Summer. Damit ist eine akustische Reaktion nachgewiesen, noch keine ausreichende Wecklautstärke. Exakter Summertyp, Resonanzfrequenz sowie Schalt- und Laststrom bleiben offen.

Nächster Test: manuell einstellbare PWM-Frequenz 1000–5000 Hz (Schritt 250 Hz, Start 2000 Hz); Impulsdauer und 50 % Tastverhältnis unverändert, keine automatische Auslösung. Neue Konfiguration validiert und auf ESPHome gespeichert, vorheriges YAML und OTA-Image gesichert. Nutzer flasht selbst; noch kein Build-/Upload- oder Lautstärkenachweis dieser neuen Frequenztestversion. Bei durchgehend geringer Lautstärke Versorgung und Q10-Schaltung prüfen, nicht auf Verdacht Tastverhältnis oder Strom erhöhen. Keine zusätzlichen Käufe oder private Daten im Repo.

### Frequenztest des Summers (19.12.2026)

Nutzer testete 1000, 1500, 2000, 2500, 3000, 3500, 4000, 4500 und 5000 Hz; alle neun Ergebnisse als „Leise“ gemeldet. Keine ausreichende Wecklautstärke im getesteten Bereich; Tonhöhenänderung, relative Lautstärkeunterschiede, Betriebsstrom und nutzbare Spannung an BZ1 noch nicht gemessen. Keine Schlussfolgerung über aktiven/passiven Typ oder Q10-Sättigung allein aus dieser qualitativen Beobachtung. Impulsdauer 150 ms und Tastverhältnis 50 % laut Testkonfiguration unverändert. Nächster Schritt: Tonhöhenänderung erfragen und Versorgung/Ansteuerung prüfen, keine Erhöhung der elektrischen Belastung auf Verdacht. Keine neuen Ausgaben gemeldet.

### Frequenztest – Tonhöhe unterschiedlich, Lautstärke unzureichend (19.12.2026)

Nutzer bestätigt hörbare Tonhöhenänderung zwischen den PWM-Frequenzen ohne signifikante Lautstärkeänderung. Nur direkt neben dem Gerät akustisch wahrnehmbar, keine ausreichende Wecklautstärke. Zusammen mit 15,5 Ω in-circuit und D100 parallel zu BZ1 spricht das für einen passiven elektromagnetischen Schallwandler; exakter Typ und Q10-Laststrom nicht bestätigt.

Temporärer Kollektor-Messaufbau geplant: BZ1 A (mit Q10 verbunden) über 2 × 11 kΩ in Reihe zum Messknoten, 1 × 11 kΩ vom Knoten nach GND, 1 µF parallel zum unteren Widerstand (Plus am Knoten); Messknoten nach Vorprüfung an ADC1 GPIO35, nominaler Faktor 3. Gemeinsame Masse, keine direkte 5-V-Verbindung zum ADC, keine Veränderung an R30/Q10 oder Tastern. Bei 5 V Ruhepegel erwartet ca. 1,67 V am Messknoten. RC-Mittelung, keine Oszilloskopmessung; Freilaufdiode und Lastinduktivität beeinflussen die PWM-Mittelspannung. Firmware misst jeweils bei ausgeschaltetem Ausgang und etwa 110 ms innerhalb desselben 150-ms-/50-%-Tests, publiziert zwei ungefähre Kollektorspannungen; keine automatische Auslösung. Neue Konfiguration validiert und gespeichert, altes YAML und OTA-Image gesichert. Nutzer flasht selbst; noch kein Build-/Upload- oder Messnachweis. Keine neuen Ausgaben.

### Erste Kollektormessung (19.12.2026)

Nutzer meldete zunächst 0,02 V am Messknoten, nach erneuter Messung 1,62 V (nominal 1,67 V bei 5 V). Messknoten danach laut Nutzer angeschlossen und Firmware geflasht. In HA beide neuen Diagnoseentitäten verfügbar, zunächst unbekannt; Testfrequenz 2000 Hz. Agent löste genau einen 150-ms-/50-%-Test aus; HA bestätigte Tastendruck und lieferte 5,049 V Kollektor in Ruhe, 5,568 V während PWM (ADC-Messwert jeweils mit nominalem Faktor 3). Der PWM-Messwert liegt über dem Ruhewert; er ist nicht als belastbare zeitliche Mittelspannung interpretierbar. ADC-Einzelsample, RC-Beschaltung, Freilaufspannung und Messzeitpunkt prüfen; insbesondere Kapazität/Anschluss des 1-µF-Kondensators und robustere Mittelung. Kein Nachweis der Q10-Sättigung oder eines konkreten Defekts. Keine Änderung der Leistungsansteuerung.

### Zwischenstand und Arbeitsunterbrechung (19.12.2026)

Beim ersten Kollektortest meldete Nutzer keinen hörbaren Ton. Danach klargestellt: BZ1 A hatte keinen zuverlässigen elektrischen Anschluss; für den temporären Abgriff war die Leitung mit Klebeband befestigt. Die vorherigen Kollektorwerte dürfen daher nicht als Diagnose eines Q10-Fehlers oder als bestätigte Mittelspannung interpretiert werden. Der vorgeschlagene alternative GPIO25-Signaltest wurde nicht als durchgeführt gemeldet. Nutzer beendet die Hardwarearbeit für heute und möchte keine weiteren winzigen SMD-Anschlüsse löten. Kein weiterer Test, keine weitere Firmwareänderung, kein Kauf. Bestehende Erfolge: fünf Tasten funktionieren, Summer vor dem provisorischen Messaufbau bei variierender Tonhöhe hörbar, jedoch zu leise. Bei Fortsetzung Umfang neu priorisieren, vorhandene Kabel und Messpunkte bevorzugen; provisorischen Messabgriff spannungsfrei entfernen oder zuverlässig isolieren. Displayversorgung, Temperatur und lokale Wecklogik noch offen.

### Summer nach Pause und Neuverkabelung laut hörbar (20.12.2026)

Nach etwa 24 Stunden Pause hat der Nutzer den Summer-Test neu verkabelt und berichtet nun einen lauten Piepton bei 2000 Hz. Der frühere zu leise/fehlende Ton war damit nicht reproduzierbar; ein Kontaktproblem ist plausibel, die genaue Fehlerstelle jedoch nicht nachgewiesen. Welche Leitungen beim Neuaufbau noch angeschlossen sind (insbesondere der temporäre GPIO35-Messabgriff), ist noch zu klären. Keine Änderung der Firmware oder elektrischen Belastung durch Agent. 2000 Hz vorläufig als Weckton beibehalten, keine weitere SMD-Lötarbeit am funktionierenden Summer. Dauerbetrieb, Lautstärke im geschlossenen Gehäuse und lokale Wecklogik noch zu testen.

### Vereinfachter Summeranschluss bestätigt (20.12.2026)

Nutzer bestätigt, den provisorischen Mess-Spannungsteiler nicht weiter zu nutzen und zur direkten Signalverbindung GPIO25 → ehemalige U5 P24 → vorhandener R30 → Q10 zurückgekehrt zu sein. GPIO35-Messdiagnostik ist damit überholt; bei nächster regulärer Firmwareänderung entfernen, keine isolierte OTA allein dafür. Lauter Ton bei 2 kHz im vereinfachten Aufbau bestätigt; genaue frühere Kontaktursache nicht nachgewiesen. Keine weitere Messung am Summer vorgesehen.

### Q4/Q8 Diodenmessung und Displayversorgung (20.12.2026)

Makrofoto zeigt Q4/Q8 im dreipoligen SMD-Gehäuse ohne sicher lesbaren Typcode; R14/R42 beide 102 (1 kΩ). Stromlose Diodenmessung: Q4 Steuerknoten über R14 unten gegen J1 V in beide Richtungen 0,952/0,965 V (frühere wechselnde/negative Werte nach erneuter korrekter Messung verworfen). Q4 einzelner linker Ausgang rot, J1 V schwarz: 0,328 V, umgekehrt OL. Q8 entsprechend 0,325 V, umgekehrt OL. Zusammen mit P-Kanal-Body-Diodenrichtung und Pull-up-Schaltung spricht dies stark für zwei P-Kanal-MOSFET-High-Side-Schalter, exakte Bauteiltypen und zusätzliche in-circuit-Pfade nicht ausgeschlossen. Kein direktes Verbinden eines auf 5 V gezogenen Gates mit ESP-GPIO. TC5020-Familien-Datenblatt (verwandter Typ, keine HJ-spezifische Herstellerbestätigung) gibt 3,3-V-Betrieb und VIH ≥ 0,7 × VDD an; Händler listet TC5020HJ mit 3,3–5 V. Bei 5-V-Logik wäre ein 3,3-V-GPIO-HIGH ggf. nicht spezifikationskonform. Ziel: Logik- und LED-Versorgung getrennt betrachten; bevorzugt 3,3 V für Logik, LED-Zweig über ursprünglichen Q8 separat, Strombedarf, Rückspeisung und Einschaltreihenfolge vor konkretem Anschluss klären. Als nächstes stromlose Messung des Logikversorgungsknotens Q4-Ausgang gegen GND. Keine weitere Lötarbeit oder Einspeisung in diesem Schritt.

### Q4-Logiknetz nicht vollständig abgeschaltet (20.12.2026)

Stromloser Widerstand Q4-Ausgang gegen J1 G: 14,84 kΩ (20-kΩ-Bereich). Bei USB-Versorgung der Weckerplatine Q4-Ausgang 2,16 V, J1 V 4,85 V, R14 unten 3,99 V. Anschließend ESP vollständig entfernt, identische Werte (4,85 / 3,99 / 2,16 V). Damit keine Rückwirkung über ESP-Signalanschlüsse als Ursache dieser konkreten Messung. Differenz der 5-V- und mutmaßlichen Gate-Knoten 0,86 V, unter der Annahme eines intakten 1-kΩ-Pull-ups fließen ca. 0,86 mA über R14; zusätzliche Last/Verbindung und genaue Ursache offen. Q4 nicht sicher ausgeschaltet. Geplanter 3,3-V-Anschluss wurde rechtzeitig NICHT hergestellt, um Konflikt/Rückspeisung zu vermeiden. Nächste Prüfung: stromlos R14/R42 untere Pads gegen GND, Vergleich der Steuerknoten; keine Spannungseinspeisung oder Brücke auf Verdacht. Keine neuen Ausgaben.

### Q4-Fehler eingegrenzt; Entkopplung statt weiterer Pad-Suche (20.12.2026)

Stromlos R14 unten und R42 unten jeweils gegen J1 G: OL im 20-kΩ-Bereich. Isolierter USB-Betrieb: R14 oben 4,85 V, R42 unten 4,85 V, Q8 Ausgang 0,02 V. Q8 verhält sich damit im Gegensatz zu Q4 (Gate 3,99 V, Ausgang 2,16 V bei 4,85 V Versorgung) wie erwartet ausgeschaltet. Durchgang von R14 unten zu den vier angelöteten, vom ESP getrennten Signalleitungen DATA/CLK/LE/Summer unauffällig (kein Piepen). Keine direkte Lötbrücke zu diesen vier Netzen nachgewiesen; andere Pfade oder Q4-Defekt nicht ausgeschlossen. Kein weiterer kleinteiliger Pad-Suchtest geplant. Vorschlag: Q4 vollständig aus dem Logikversorgungspfad entfernen und die isolierte U1–U4-Logikversorgung nach Prüfung mit 3,3 V betreiben; irreversibler Arbeitsschritt noch nicht freigegeben/ausgeführt. Q8 unverändert, später sichere 5-V-kompatible Steuerung separat planen. GPIO35-Messdiagnostik beim nächsten regulären Firmwareupdate entfernen. Keine neuen Ausgaben.

### Q4 entfernt, erneute unerklärte Spannungen (20.12.2026)

Nutzer entfernte Q4 und lötete Leitung an das ehemalige einzelne linke Ausgangspad. Stromlos Durchgangsprüfung neues Kabel ↔ J1 G und J1 V jeweils OL; hundert-Ohm-Bereich schließt nur niederohmige Brücken aus. Neues Kabel ↔ C1 links 1,6 Ω mit Piepen: Logiknetzanbindung bestätigt. USB-Betrieb Wecker ohne ESP: neues Kabel 1,01 V, mit 11 kΩ nach GND 0,99 V. Freie Signalleitungen (Logiknetz mit 11 kΩ belastet): DATA 0,01 V, CLK 0,28 V, LATCH 2,14 V. Zweiter 11-kΩ-Widerstand LATCH nach GND: LATCH 2,07 V, Logiknetz 0,98 V. Geringe Spannungsänderungen zeigen keinen überzeugenden Nachweis eines LATCH→Logiknetz-Rückspeisepfads; Spannung unter kleiner Last weiterhin vorhanden. Keine direkte 3,3-V- oder GPIO-Verbindung herstellen. Sichtkontrolle der Q4-/U5-Bereiche nach Löten, keine weitere Bauteilentfernung auf Verdacht. Ursache bleibt offen; eventuell andere Platinenpfade oder Lötbrücke.

### Widerstandspfad von 5 V über R14 zu LATCH eingegrenzt (20.12.2026)

Nach Sichtprüfung (keine eindeutige Lötbrücke nachweisbar) stromlose 20-kΩ-Messungen mit entfernten Testwiderständen: LATCH↔J1 V 2,01 kΩ, umgekehrt 2,05 kΩ; LATCH↔J1 G, CLK und neues Q4-Logikversorgungskabel jeweils OL. LATCH↔R14 unten 0,96 kΩ. Zusammen mit R14 nominell 1 kΩ und R14 oben direkt an J1 V passt dies sehr gut zu einem Widerstandspfad V→R14→weiterer ungefähr 1-kΩ-Pfad→LATCH. Zweiter Widerstand/physischer Pfad noch nicht eindeutig identifiziert; R14 als Quelle stark eingegrenzt. Q4 ist bereits entfernt, daher Vorschlag R14 ebenfalls vollständig entfernen, R42/Q8 unverändert. Danach stromlos LATCH↔J1 V in beiden Richtungen und USB-Betrieb LATCH/Logikversorgung prüfen. Eingriff noch nicht durchgeführt, 3,3 V/GPIOs weiterhin nicht anschließen.

### R14 entfernt – unerwünschte Spannungen verschwunden (20.12.2026)

Nutzer entfernte R14 (Foto bestätigt leeren Footprint, R42/Q8 vorhanden). Stromlos LATCH↔J1 V beide Polaritäten OL. Isolierter USB-Betrieb ohne ESP: LATCH 0 V, neues grünes Logikversorgungskabel 0 V. Damit hat das Entfernen von R14 die zuvor gemessene 5-V-Rückspeisung und die unerwarteten Spannungen am LATCH- und Logiknetz beseitigt; genaue zweite Widerstandsverbindung bleibt nicht identifiziert. Nächster Schritt: beide USB stromlos, gemeinsame GND und grünes Logikkabel an ESP 3V3, Displaydatenleitungen zunächst frei. ESP allein versorgen, auf mögliche Rückspeisung in J1 V prüfen; Logikspannung kontrollieren, erst danach USB-C-Weckerplatine einschalten und 3,3-V-Logikspannung unter beiden Versorgungen verifizieren. Kein Zusammenschalten beider 5-V-Rails. Q8 bleibt aus. Keine zusätzlichen Käufe.

### 3,3-V-Logikversorgung erfolgreich; Displaybus-Test vorbereitet (20.12.2026)

ESP allein versorgt, gemeinsame Masse und grünes Kabel am ehemaligen Q4-Ausgang an ESP 3V3: Logikversorgung 3,3 V, J1 V 0,03 V. Keine nennenswerte Rückspeisung in die unversorgte 5-V-Rail in diesem Zustand. Nach Zuschalten des Wecker-USB-C meldet Nutzer alle drei vorgesehenen Kontrollspannungen passend (3,3-V-Logik, 5-V-Rail, Q8-Ausgang aus; keine numerischen Einzelwerte). Neue Display-Testkonfiguration als `firmware/display-test.yaml` im Repo erstellt: 64 Bit, langsames Bitbanging, DATA GPIO23, CLK GPIO18, LE GPIO21, auf Boot Nullmuster, manuell genau ein Kanal für 1 s, danach Nullmuster; kein Alle-Kanäle-ein-Muster. Kanalnummer bezeichnet Schiebereihenfolge, physische Zuordnung offen. Grundlage TC5020-Familienprotokoll; HJ-Variante und Kaskade praktisch noch zu prüfen. Konfiguration noch nicht live validiert, gebaut oder geflasht: Jumphost verlangt Reauthentifizierung. GPIO35-Summerdiagnose bei Integration entfernen. Q8 bleibt aus, Displayleitungen noch nicht mit ESP verbinden, bis GPIO-Firmware und sichere LED-Versorgung vorbereitet sind.

### Display-Test-Firmware validiert, kompiliert und OTA übertragen (20.12.2026)

Nach erneuter Jumphost-Anmeldung neues Konfigurationsfragment in bestehende Node-Konfiguration integriert; GPIO35-Kollektormessung und zugehörige Diagnoseentitäten entfernt, 150-ms-Summer-Test (50 %, einstellbare Frequenz) wiederhergestellt, bestehender GPIO34-Tastendecoder unverändert. Display DATA/CLK/LE GPIO23/18/21; Nullmuster beim Boot, ein ausgewählter Kanal für 1 s, danach Nullmuster, separater Löschbutton. Vorherige YAML und OTA-Images geschützt gesichert. Konfiguration gültig, Kompilierung Exit 0, OTA-Upload verschlüsselt erfolgreich, Exit 0. Noch keine LED-Ausgabe oder Hardwarefunktion verifiziert; HAMCP verlangt erneute Authentifizierung. Q8 bleibt aus. Displayleitungen erst stromlos anschließen und Nullmuster bei laufender Logik ausgeben; erster LED-Test vorzugsweise über einzelne 11-kΩ-Strombegrenzung zwischen J1 V und Q8-Ausgang, maximal ca. 0,45 mA gesamt bei 5 V (LED möglicherweise nur schwach sichtbar), keine direkte Brücke und kein 5-V-Signal an ESP-GPIO. Dauerhafte Q8-Ansteuerung separat planen.

### Erster LED-Kanal leuchtet (20.12.2026)

Nutzer verband DATA/CLK/LE mit dem ESP; ESP und Originalplatine separat versorgt, gemeinsame Masse und 3,3-V-Logikversorgung beibehalten. HA-Testentitäten vorhanden. LED-Anodenversorgung provisorisch über 11 kΩ von J1 V an das einzelne linke Q8-Ausgangspad, ohne neue Lötung. HA-Testkanal 0 (1 s, danach Nullmuster) ausgelöst; Nutzer bestätigt sichtbar leuchtende LED. Damit erstmals reale Ausgabe mit ESP-gesteuertem Display unter Strombegrenzung bestätigt. Physische Position noch unbekannt; weitere Kanäle, Nullmusterwirkung, vollständige Kaskade und dauerhafte sichere Anodenversorgung müssen separat verifiziert werden. Keine neuen Teile gekauft.

### 2026-12-20 – Display-Kanalmapping per Einzelimpuls

Q8-Ausgang über angelötetes Kabel und 11 kΩ an J1 V (nur strombegrenzter Test, keine dauerhafte Versorgung). Treiberlogik separat 3,3 V; gemeinsame Masse. 1 s Licht pro Test, etwa 4 s Abstand; 64 mögliche Kanäle in Schiebereihenfolge. Kameraaufnahmen zeigen einzelne LEDs. Die Nummern beschreiben Firmware-Testkanäle, nicht zwingend physische IC-Ausgangsnummern.

Ziffernsegmente: A oben, B rechts oben, C rechts unten, D unten, E links unten, F links oben, G Mitte. Kleine Ziffern S1 (links), S2 (rechts). Status-LED-Reihen oberhalb der kleinen Ziffern: von links nach rechts durchnummeriert (oben 8, zweite Reihe 6). Exakte Symbolfunktion der Status-LEDs noch offen.

| Kanal | Beobachtete LED |
|---:|---|
| 8 | S2 D |
| 9 | S2 E |
| 10 | S2 C |
| 11 | S1 A |
| 12 | S2 A |
| 13 | S2 B |
| 14 | S2 G |
| 15 | S2 F |
| 17 | Statusreihe 2, Nr. 2, weiß |
| 18 | Statusreihe 2, Nr. 3, grün |
| 19 | Statusreihe 2, Nr. 4, weiß |
| 20 | Statusreihe 1, Nr. 8, weiß |
| 21 | Statusreihe 1, Nr. 7, grün |
| 22 | Statusreihe 1, Nr. 6, weiß |
| 23 | Statusreihe 1, Nr. 5, grün |
| 24 | Rechts neben S2, untere der zwei übereinanderliegenden LEDs |
| 25 | Rechts neben S2, obere der zwei übereinanderliegenden LEDs |
| 26 | Statusreihe 2, Nr. 5, grün |
| 27 | Statusreihe 2, Nr. 6, weiß |
| 28 | Statusreihe 1, Nr. 3, grün |
| 29 | Statusreihe 1, Nr. 4, weiß |
| 30 | Statusreihe 1, Nr. 1, grün |
| 31 | Statusreihe 1, Nr. 2, weiß |

Kanäle 0–7 und 16 noch nicht vollständig sicher zugeordnet. Scan 32–39 ausgeführt, Auswertung steht aus. Keine Erhöhung des LED-Stroms, bis Versorgung und Treiberstrom geprüft sind.

## 21.12.2026 – LED-Matrix vollständig kartiert

Alle 64 Testkanäle wurden durchlaufen. Alle 64 Kanalpositionen sind zugeordnet. Kanal 16 ist laut Nutzer durch das separate Video der Kanäle 16–18 belegt (nicht durch das Video 17–23). Kanal 40 aktiviert beide LEDs des Doppelpunkts (65 physische LEDs insgesamt). Die Frontansicht ist in [display-mapping.svg](display-mapping.svg) dokumentiert.

Segmentreihenfolge A, B, C, D, E, F, G (oben, rechts oben, rechts unten, unten, links unten, links oben, Mitte):

| Ziffer von links | A | B | C | D | E | F | G |
|---|---:|---:|---:|---:|---:|---:|---:|
| Stunde 1 |53|50|60|58|59|51|52|
| Stunde 2 |54|48|62|63|61|49|55|
| Minute 1 |42|46|33|32|37|47|39|
| Minute 2 |41|44|36|35|34|43|38|
| Klein 1 |11|0|7|6|5|1|3|
| Klein 2 |12|13|10|8|9|15|14|

Weitere Positionen (Frontansicht wie Foto):
- Mitte oben: 45; Doppelpunkt: 40 (beide).
- Links neben kleinen Ziffern oben/unten: 2, 4.
- Status oben von links: 30, 31, 28, 29, 23, 22, 21, 20.
- Status zweite Reihe von links: 16, 17, 18, 19, 26, 27.
- Rechts neben kleinen Ziffern oben/unten: 25, 24; äußerstes Paar: 56, 57.

Keine Firmwareänderung. Die Testversorgung der LED-Anoden bleibt über 11 kΩ strombegrenzt; keine Freigabe für dauerhaften Betrieb mit mehreren Kanälen.

## 21.12.2026 – LED-Stromeinstellung und Fotoarchiv

Makrofotos zeigen R1 (U1) und R2 (U2) jeweils mit Code `681` (680 Ω), R3 (U3) und R4 (U4) jeweils `102` (1 kΩ). R7/R8 tragen `120` (12 Ω), ihre Funktion ist offen. Die Zuordnung von R1–R4 zum jeweiligen REXT-Netz ist plausibel, aber noch elektrisch zu bestätigen. Originalfotos wurden auf ausdrücklichen Nutzerwunsch unverändert in [docs/media/photos](media/photos/) archiviert; der Video-Upload wurde auf Nutzerwunsch abgebrochen, keine Videos in den Branch übernommen.

Für den verwandten TC5020EJ ergibt die Datenblattformel (1,25 V × 15 / REXT) bei 680 Ω rund 27,6 mA und bei 1 kΩ rund 18,75 mA je Kanal; keine gemessenen Ströme und keine bestätigte HJ-Spezifikation. Der EJ ist bei 3,3 V für 3–20 mA spezifiziert. Das allgemeine Fuman-TC5020-Datenblatt (S&CIC0996) weist auf die Verlustleistung bei hoher LED-Versorgung und vielen aktiven Ausgängen hin. Daher keine direkte 5-V-Brücke, kein Vollmuster und keine neue Lötung, bevor REXT-Beschaltung und geeignete Lastversorgung geprüft wurden. Nächste Einzelkontrolle stromlos: U1 Pin 23 (laut Familien-Referenz REXT) gegen J1 G, erwartet ca. 680 Ω sofern R1 der Einstellwiderstand ist. Gehäuseorientierung auf Makrofoto mit Pin-1-Punkt beachten. 
- [TC5020EJ](https://www.chipsourcetek.com/DataSheet/TC5020EJ.pdf)
- [Fuman TC5020](https://w.electrodragon.com/w/images/e/e9/TC5020-FUMAN.pdf)

## 22.12.2026 – R1-Stromeinstellnetz verifiziert

ESP und USB-Versorgungen getrennt. R1 oberes Pad gegen J1 G: 0 Ω; unteres Pad gegen J1 G: 669 Ω; direkt über R1: 670 Ω. Unteres R1-Pad zu U1 P23: 1,2 Ω mit Durchgangssignal. Damit ist das R1-Netz GND–680-Ω-Widerstand–U1 P23 eindeutig nachgewiesen und stimmt mit REXT der TC5020-Familie überein. Vorherige Messungen U1 P23 gegen J1 G meldeten 1,377/1,381 kΩ und waren widersprüchlich; möglicher Kontakt-/Messpunktfehler, nicht als tatsächlicher REXT-Wert übernehmen. R2–R4 als analoge Beschaltung weiterhin plausibel aus Aufdrucken und Aufbau, nicht einzeln elektrisch geprüft. Bei 3,3-V-Logik und 680 Ω muss die tatsächliche HJ-Strom-/Verlustleistungsgrenze berücksichtigt werden; keine direkte 5-V-Anodenbrücke oder Dauer-Vollmuster freigegeben.

## Meilensteine

- [x] Anforderungen und Budget festgelegt.
- [x] Ausgangsgerät bestellt.
- [x] Ausgangsgerät erhalten, äußere Sichtprüfung und erste visuelle Funktionsbeobachtungen dokumentiert.
- [ ] Originalfunktionen testen.
- [x] Gerät geöffnet, Übersichtsfotos beider Platinenseiten aufgenommen.
- [x] Makrofotos U1–U5 und J1 aufgenommen; U1–U4 als TC5020HJ erkannt, U5 ohne lesbare Markierung.
- [ ] Displaycontroller, Spannungen, Tasten, Summer, Platz identifizieren.
- [x] ESPHome-Grundfirmware separat installiert, WLAN/HA-Integration und einfacher GPIO34-ADC-Test bestätigt.
- [x] 33k/22k-Tastenteiler separat am ESP32 erfolgreich getestet.
- [ ] Lastprüfung am Originaltasternetz, sichere Entkopplung und endgültige Dimensionierung.
- [ ] Verdrahtungsplan und ggf. notwendige Teile festlegen.
- [ ] Erste Ziffern mit ESP32 darstellen.
- [ ] Tasten und Summer übernehmen.
- [ ] ESPHome-Entitäten und Klimadaten integrieren.
- [ ] Lokale Wecklogik und Snooze implementieren.
- [ ] Abnahmetests bestehen.
- [ ] Sicherer finaler Zusammenbau.

## Abnahmetests

Alle Tests offen, keine bestandenen Tests behauptet.

| Test | Erwartung | Status |
|---|---|---|
| HA setzt Alarm 1 und 2 | Zeit wird lokal übernommen und zurückgemeldet | Offen |
| HA aktiviert/deaktiviert beide Alarme | Beide unabhängig steuerbar | Offen |
| Physischer Stop | Ton und Snooze enden; keine Wiederholung desselben Termins | Offen |
| Physischer Snooze | Ton stoppt, erneutes Klingeln nach eingestellter Dauer ohne HA | Offen |
| HA offline bei gültiger Uhrzeit | Alarm und Tasten funktionieren | Offen |
| WLAN offline bei gültiger Uhrzeit | Alarm und Tasten funktionieren, kein Reboot | Offen |
| Vollständige USB-Unterbrechung | Alarmkonfiguration bleibt; Uhrzeit nach Sync gültig, RTC optional | Offen |
| Neustart ohne gültige Uhrzeit | Keine falsche Auslösung; ungültige Zeit erkennbar | Offen |
| Zwei Alarme / Zeitsprung / DST | Definiertes Verhalten, kein unerwünschter Doppelalarm | Offen |
| HA Temperatur und Feuchte ändern | Anzeige übernimmt beide Werte nachvollziehbar | Offen |
| Klimadaten fehlen | Keine veralteten Werte als aktuell ausgeben | Offen |
| Helligkeit/Nachtmodus | Gut ablesbar, nachts nicht störend | Offen |
| Maximaler Strombedarf | Keine Resets, Überhitzung oder Spannungseinbrüche | Offen |
| Gehäuse und Bedienung | Originalgehäuse sicher geschlossen, Tasten zugänglich | Offen |
| Budget | Gesamt einschließlich Versand höchstens 30 EUR | Offen |

## Offene Entscheidungen

- Displaytreiber, Pinbelegung, Segmentmapping, Spannungspegel, Typ der Summer-/Taster-Schaltung.
- ESP32-Modulvariante, Stromreserve und Platz.
- RTC notwendig? DHT-Fallback sinnvoll? Werkzeuge vorhanden?
- Snooze-Dauer (10 Minuten als Vorschlag), maximale Klingeldauer, Wiederholungsmodus und Verhalten bei verpassten Alarmen.
- Welche HA-Sensoren sollen angezeigt werden? Keine privaten Entity-IDs oder Netzwerkinformationen veröffentlichen.

## Budgetjournal

| Datum | Position | Betrag | Status |
|---|---|---:|---|
| 2026-12-15 | RUNEAY | 13,49 EUR | gekauft |
| | Summe bekannter Ausgaben | 13,49 EUR | |
| | Restbudget | 16,51 EUR | vor ggf. Versand |

Weitere Ausgaben erst bei belegtem Bedarf erfassen.


## 2026-12-22 – funktionale Firmware (Hardware-Preview)

- Vollständiges ESPHome-Paket `firmware/clock.yaml` mit `clock_core.h`, Tests und Integrationsanleitung erstellt. Diagnose-Entitäten und die erprobten ADC-Grenzen bleiben erhalten.
- Zwei täglich wiederkehrende, lokal gespeicherte Weckzeiten; Snooze kurz/lang, Alarmmuster 2 kHz und 5 Minuten Timeout. Vier übrige Tasten mit jeweils zwei Smart-Home-Ereignissen. Kein starrer HA-Lichtbefehl in der Firmware.
- Uhrzeit HH:MM, optionale Sekunden, validierte Schieberegisterbelegung. Display startet ausgeschaltet; Versorgung ausschließlich über den bisherigen 11-kΩ-Testwiderstand. Q8/GPIO26, Helligkeitsregelung und Temperatur noch ausstehend.
- C++-Kerntests und ESPHome-Konfigurationsvalidierung erfolgreich. Build separat auf ESPHome-Server vorbereitet; kein OTA-Upload, bestehende Node-Konfiguration unverändert.
- ESPHome 2026.12.2 / ESP-IDF 6.1.1: vollständiger Build erfolgreich (Exit 0), Flash 883.437 Bytes / 48,1 %, RAM 50.802 Bytes / 28,1 %. Firmware enthält private Node-Konfiguration und bleibt ausschließlich auf dem ESPHome-Server. Kein Flashvorgang erfolgt. Hardware-Abnahme weiterhin offen.

- OTA-Installation der funktionalen Firmware erfolgreich (verschlüsselte Verbindung, Exit 0). Vorherige Node-Konfiguration im Rollback-Verzeichnis gesichert. Neue produktive YAML validiert und aktiviert; die private Node-Konfiguration bleibt lokal. Nach Neustart verschlüsselte native API verbunden, 24 Entitäten gefunden. Uhrzeit gültig, beide Weckzeiten deaktiviert (07:00 / 08:00), Snooze 9 min, Display aus, kein laufender Alarm. Hardware-Abnahme und HA-Automationen weiterhin ausstehend; keine Änderungen an der LED-Leistungsversorgung.


## 22.12.2026 – Beschrifteter Platinenatlas und Bauteilkatalog

Acht technische Fotoansichten auf Grundlage der vorhandenen Fotos erstellt und im [Fotoatlas](bauteilkatalog.md) konsolidiert (JPEG und SVG, unveränderte Originale verbleiben unter media/photos). Enthalten: Originalplatinen-Vorder-/Rückseite, alle 64 Displaykanäle, Versorgung/Audio/Ambiente, bestätigte U5-Pins, U1–U4/REXT, entnommene Bauteile, ADC-Teiler und ESP32-Anschlussleiste. Tabellarisch Zweck, Typ, Ein-/Ausgangsnetze, Spannungen, Widerstände, Wertquelle und Evidenzstatus dokumentiert. D100 ist nach früherer Messung parallel zum Summer, nicht als Temperatursensor nachgewiesen; PH mutmaßlicher Lichtsensor. Originaltemperatursensor weiterhin offen. Keine neuen elektrischen Messungen, keine Firmware- oder Verdrahtungsänderung, keine Videos hochgeladen. Q8-Vollastprüfung weiterhin ausstehend.
