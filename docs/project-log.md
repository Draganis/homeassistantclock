# Projektlog und Abnahmetests

## 2026-12-15 – Planung und Kauf

Ziel: Smartphone-Wecker durch HA-steuerbaren klassischen Digitalwecker ersetzen. Maximal 30 EUR, keine Cloud-Abhängigkeit, getrennte physische Snooze-/Stop-Bedienung, HA-Weckzeiten und Anzeige von HA-Klimadaten, lokale Wecklogik. Kein 3D-Drucker. Fertiggeräte (Habity, Qingping CGD1, Ulanzi TC001, Sone Smart One/Tuya) erfüllten in der bisherigen Recherche nicht nachweislich alle Anforderungen im Budget. Kein Kauf eines ungeprüften Smart-Weckers empfohlen; stattdessen bewusst preiswerter Retrofit als Experiment.

RUNEAY bestellt: 13,49 EUR, [Amazon-Link](https://amzn.eu/d/0dI5zGtO), ASIN B0HNKFXL85. ESP-WROOM-32, DHT, Jumperkabel und USB-Versorgung vorhanden. Kein weiterer Kauf beschlossen. Restbudget 16,51 EUR vor ggf. noch offenen Versandkosten. Displayansteuerung über Segmente vermutet, nicht bestätigt.

## Meilensteine

- [x] Anforderungen und Budget festgelegt.
- [x] Ausgangsgerät bestellt.
- [ ] Originalfunktionen testen.
- [ ] Gerät stromlos öffnen, Fotos/Chipbeschriftungen aufnehmen.
- [ ] Displaycontroller, Spannungen, Tasten, Summer, Platz identifizieren.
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
