# Betaflight 2026.12.1 for NewBeeDrone BeeBrain BLV4 TBS F4

Unofficial build. Not made or supported by Betaflight or NewBeeDrone. Flash at your own risk.

## Contents

* `betaflight\_2026.12.1\_BEEBRAIN\_BL\_V4\_TBS\_F4\_DEFAULTS2.hex` - firmware
* `configs/BEEBRAIN\_BL\_V4\_TBS\_F4/` - board config (`config.h`, `config.c`)
* `nbd-bl-v4-2026.12.1.patch` - source changes (NBD7456 OSD, RTC6705 3-level power), based on newbeedrone/nbd-betaflight 4.4
* `LICENSE` - GPL-3.0, as Betaflight

## Status

* OSD and LEDs confirmed working.

## Flashing

Flash with **Full chip erase** so the built-in defaults apply. Save `diff all` first.

Defaults: Raceband 1, 25 mW; power levels 5 / 25 / MAX.
**Check your local rules before transmitting.** Allowed frequencies and power differ by country.

## Building

&#x20;   git clone --branch 2026.12.1 https://github.com/betaflight/betaflight
    cd betaflight
    git apply /path/to/nbd-bl-v4-2026.12.1.patch
    make arm\_sdk\_install
    make CONFIG=BEEBRAIN\_BL\_V4\_TBS\_F4 CONFIG\_DIR=/path/to/this/folder


Built with GCC 13.2.1 (`GCC\_REQUIRED\_VERSION=13.2.1`).
"# beebrain-blv4-tbs-betaflight"

