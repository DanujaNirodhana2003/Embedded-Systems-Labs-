# CO3010 — Embedded Systems Labs

Lab exercises and C implementations for **CO3010: Embedded Systems** using the **ATmega328P** (Arduino Uno) microcontroller with `avr-gcc` and `avrdude`.

## Structure

- **`Lab01/`** — Programming AVR Microcontrollers
  - `ex1.c` — Blinking four LEDs simultaneously on Port B (`PB0`–`PB3` / Digital Pins 8–11)
  - `ex12.c` — Knight Rider style 4-LED display (`ABCDCBABC...`)
  - `ex1_photo.png`, `ex2_photo.png` — Circuit setups
  - `Lab01_Report.pdf` — Lab 01 report

## Build & Upload (ATmega328P @ 16 MHz)

```bash
avr-gcc -Os -DF_CPU=16000000UL -mmcu=atmega328p -o <name>.elf <name>.c
avr-objcopy -O ihex -R .eeprom <name>.elf <name>.hex
avrdude -F -V -c arduino -p ATMEGA328P -P <PORT> -b 115200 -U flash:w:<name>.hex:i
```

*(Replace `<PORT>` with `/dev/ttyACM0` on Linux or `COMx` on Windows.)*
