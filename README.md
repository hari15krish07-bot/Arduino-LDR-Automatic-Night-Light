# Automatic Night Light using an LDR and LED

A beginner-friendly Arduino project that reads one light sensor and controls one output.

## What it does

- Reads the LDR (light-dependent resistor) through analog pin `A0`.
- Checks the light level every **250 milliseconds**.
- Turns the LED on when the reading is below the dark threshold.
- Turns the LED off when the reading is at or above the threshold.
- Prints the sensor reading to the Serial Monitor at 9600 baud.

## Components

- Arduino Uno
- LDR (photoresistor)
- 10 kΩ resistor (voltage divider)
- LED
- 220 Ω resistor (LED current limiting)
- Breadboard and jumper wires

## Wiring

Open [`wiring.svg`](wiring.svg) for the wiring diagram.

| Component | Connection |
|---|---|
| LDR leg 1 | Arduino 5V |
| LDR leg 2 | Arduino A0 and one end of the 10 kΩ resistor |
| Other end of 10 kΩ resistor | Arduino GND |
| Arduino digital pin 9 | 220 Ω resistor, then LED anode (+, long leg) |
| LED cathode (−, short leg) | Arduino GND |

The LDR and 10 kΩ resistor form a voltage divider. With this wiring, the analog reading generally increases as the light gets brighter.

## How to run

1. Connect the circuit as shown in `wiring.svg`.
2. Open `ldr_led_sensor.ino` in the Arduino IDE.
3. Select **Arduino Uno** and the correct port.
4. Upload the sketch.
5. Open **Serial Monitor** and set the baud rate to **9600**.
6. Cover the LDR to make it dark, then shine a light on it. The LED should respond.

You can also simulate the circuit in an Arduino-compatible simulator such as Wokwi by recreating the same connections.

## Adjusting the threshold

The starting threshold is `500`. Watch the Serial Monitor in your actual lighting conditions. If the LED switches at the wrong brightness, change `DARK_THRESHOLD` and upload again.

## Design decisions

- A 250 ms interval is fast enough for a simple room-light response without reading continuously.
- A threshold makes the behaviour easy to understand and test.
- The LED is connected through a 220 Ω resistor to limit current.

## Expected result

| Light condition | LED |
|---|---|
| Dark (reading below threshold) | ON |
| Bright (reading at/above threshold) | OFF |

## Safety

Use the low-voltage Arduino 5 V circuit only. Do not connect the LED or sensor circuit directly to mains electricity.
