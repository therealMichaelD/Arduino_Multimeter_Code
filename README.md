# Arduino multimeter

An Arduino-based multimeter that measures voltage, current and resistance on three analog inputs and prints the readings over serial.

![Arduino Uno and breadboard wired as a multimeter](images/breadboard.jpg)

## How it measures

| Quantity | Input | Method |
|---|---|---|
| Voltage | A0 | Voltage divider with an 11:1 ratio, so it reads up to about 55 V |
| Current | A1 | Voltage across a 10 ohm shunt resistor |
| Resistance | A2 | Divider against a known 10 kohm resistor |

## Run it

Flash `Arduino_Multimeter_Code.ino` to an Arduino Uno, wire the three circuits above to A0, A1 and A2, and open the Serial Monitor at 9600 baud.

More photos and write-up: [michaeldang.me](https://michaeldang.me/projects).
