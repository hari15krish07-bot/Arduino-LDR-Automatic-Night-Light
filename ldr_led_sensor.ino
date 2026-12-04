/*
  Project: Automatic Night Light using LDR and LED
  Board: Arduino Uno
  Sensor: LDR (photoresistor) + 10k ohm resistor
  Output: LED + 220 ohm resistor

  The Arduino reads the light level every 250 ms.
  When the room is dark, the LED turns ON.
  When the room is bright, the LED turns OFF.
*/

const int LDR_PIN = A0;
const int LED_PIN = 9;
const int DARK_THRESHOLD = 500; // Adjust after checking readings

void setup() {
  pinMode(LED_PIN, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int lightLevel = analogRead(LDR_PIN);

  Serial.print("Light level: ");
  Serial.println(lightLevel);

  // With the wiring in wiring.svg, lower readings usually mean darker.
  if (lightLevel < DARK_THRESHOLD) {
    digitalWrite(LED_PIN, HIGH);
  } else {
    digitalWrite(LED_PIN, LOW);
  }

  delay(250); // Read the sensor four times per second
}
