# Wecker Sven – Firmware 1.0 (Hardware-Preview)

`clock.yaml` replaces the three diagnostic package fragments; it is not a standalone
node configuration. Keep the existing private node identity, ESP32 board/framework,
Wi-Fi, encrypted API and OTA credentials. Both Wi-Fi and API reboot timeouts must
remain 0s to keep local alarms running during outages. Place `clock.yaml` and
`clock_core.h` next to the node YAML, then use:

```yaml
packages:
  clock: !include clock.yaml
```

Remove the old time, sensor, binary_sensor, output, script, button, number and
on_boot sections replaced by the package. Run ESPHome config and compile first;
do not upload until the wiring and display supply are verified.

## Features
- Two independent daily alarms, disabled by default (07:00 and 08:00).
- Alarm settings, enabled switches and last triggered calendar date persisted in
  flash, with a 5-second flash-write interval. Alarm seconds are ignored.
- 2 kHz buzzer pattern: three 150 ms pulses, followed by a pause; stops after five
  minutes, or when stopped/snoozed. A later scheduled alarm supersedes an ongoing
  alarm or snooze. A date fires at most once per slot; two simultaneous alarms
  ring once. No retroactive alarm for a missed minute.
- Snooze only: short press while ringing snoozes for nine minutes by default
  (editable 1–30 min); long press (>=800 ms) stops ringing or cancels pending snooze.
  Both decisions are made on stable release. The other four keys publish short
  and long press events to HA, with no hard-coded smart-home action.
- Event entity **Tasten Aktion**: minus_kurz, minus_lang, plus_kurz, plus_lang,
  set_kurz, set_lang, alarm_kurz, alarm_lang. Existing five binary sensors and
  diagnostic entries remain. Actions only on stable neutral release; invalid
  ADC transition cancels the gesture rather than emitting an event.
- Display: HH:MM and optional small seconds using measured channel IDs. Display
  defaults off after every boot; switch Display Aktiv enables normal clock
  rendering. Display Loeschen disables normal rendering and clears the output.
  Single-channel diagnostic remains available and normal rendering resumes after
  the two-second diagnostic. Unidentified status icons stay off.
- SNTP and HA time: continues with the running system clock after a network
  dropout. After power loss, saved alarm settings are retained but no alarm is
  executed until the clock has valid time (no battery-backed RTC). Snooze and
  active ringing do not survive restart.
- GPIO26/Q8 power control and adjustable brightness intentionally NOT configured.
  Do not bridge Q8 or remove the validated 11k test resistor; driver peak current
  and supply design must be verified before high-current operation. Display
  is a low-current preview only.
- Temperature not enabled: sensor identity/wiring or HA source not yet confirmed.

## GPIO
| GPIO | Signal |
|---|---|
| 34 | ADC keypad via 33k/22k divider + 100nF |
| 25 | Original buzzer driver via existing R30/Q10 |
| 23 | LED serial data |
| 18 | LED clock |
| 21 | LED latch |
| 26 | Reserved for later Q8 power stage; not driven |

Keep common ground, driver logic 3.3V, separate 5V supply on PCB. Never connect
a 5V-pulled Q8 gate directly to the ESP. Test display only with the 11k current
limiting resistor. No private Wi-Fi or API data in this repository.

## Verification
```sh
g++ -std=c++17 -Wall -Wextra -Werror test_clock.cpp -o /tmp/test_clock
/tmp/test_clock
```
The core test checks the six digit mappings, duplicate channel use, time masks,
daily once-only alarm decision and millis wraparound. Hardware functionality and
HA event delivery are pending a controlled flash and test.
