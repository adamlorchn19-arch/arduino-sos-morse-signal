# Arduino SOS Morse Signal

Press a button and the Arduino sends **SOS** in Morse code (`... --- ...`) with a red LED and a buzzer, while an I2C LCD shows the message.

**▶ Run it in your browser:** https://wokwi.com/projects/477081821818672129

## How it works

- Timing follows the international Morse standard, based on one unit of 200 ms:
  - dot = 1 unit, dash = 3 units
  - gap between symbols = 1 unit, gap between letters = 3 units, gap between words = 7 units
- `dot()` and `dash()` switch the LED and the 1 kHz buzzer tone on and off together. The letters S and O are built from them.
- The button uses the internal pull-up resistor, so a press reads `LOW`.

## Hardware

| Component | Arduino Uno pin |
|---|---|
| Push button (to GND, internal pull-up) | D2 |
| Red LED + 220 Ω resistor | D8 |
| Buzzer | D9 |
| LCD 20x4 / 16x2 with I2C backpack (address 0x27) | SDA → A4, SCL → A5, VCC → 5V, GND → GND |

Library: `LiquidCrystal I2C`

## Files

- `sketch.ino`: Arduino code
- `diagram.json`: Wokwi circuit (parts and wiring)
- `libraries.txt`: libraries used by the simulator

## What I learned

- Encoding a protocol's timing rules in code
- Breaking the code into small reusable functions (`dot`, `dash`, `letterS`, `letterO`)
- Driving outputs (LED, buzzer, I2C LCD) from a digital input

## Ideas for next steps

- Send any text typed in the Serial Monitor, not only SOS
- Replace `delay()` with non-blocking timing so the button stays responsive
- Pair it with my [Morse decoder](https://github.com/adamlorchn19-arch/arduino-morse-decoder) project so one board sends and another decodes

Author: Adem Lourchane, USTHB (Algiers)
