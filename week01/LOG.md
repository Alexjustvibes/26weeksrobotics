# Week 1 Log

## Dec 20, 2026 — Elegoo Uno R3

### What I did
- Read a potentiometer on **A0** and watched it go **0 to 1023** in the Serial Monitor
  (`Serial.begin`, `analogRead`, `Serial.println`, `delay`).
- Wired an LED on **PWM pin 3** through a **330 Ω resistor**, cathode to GND.
- Sketch reads A0, divides by 4, and uses `analogWrite(3, ...)` so turning the knob dims the LED.

### What I learned
- Voltage divider
- Analog vs digital pins
- PWM
- Declaring variables with `int`

### Sketch
[`sketch_dec20a/sketch_dec20a.ino`](sketch_dec20a/sketch_dec20a.ino): potentiometer → LED dimmer.
