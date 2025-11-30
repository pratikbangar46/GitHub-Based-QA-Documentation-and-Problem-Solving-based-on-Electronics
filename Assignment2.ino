// Program: LED Blinking using Arduino UNO
// Author: Shreyash Padase
// Date: October 2025
// Description: A simple code to blink an LED connected to pin 13.

int ledPin = 13; // Define LED pin number

void setup() {
  pinMode(ledPin, OUTPUT); // Set LED pin as output
}

void loop() {
  digitalWrite(ledPin, HIGH); // Turn LED ON
  delay(1000);                // Wait for 1 second
  digitalWrite(ledPin, LOW);  // Turn LED OFF
  delay(1000);                // Wait for 1 second
}
