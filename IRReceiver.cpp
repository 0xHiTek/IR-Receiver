// Week 11: IR Remote Control
// Author: 0xHitek
// Library: IRremote by Armin Joachimsmeyer

#include <IRremote.h>

#define IR_PIN 2      // IR receiver OUT
#define LED_PIN 8     // indicator LED

IRrecv irrecv(IR_PIN);
decode_results results;

void setup() {
  Serial.begin(9600);
  irrecv.enableIRIn();   // start receiver
  pinMode(LED_PIN, OUTPUT);
  digitalWrite(LED_PIN, LOW);
}

void loop() {
  if (irrecv.decode(&results)) {
    Serial.print("Received code: ");
    Serial.println(results.value, HEX); // print hex code
    irrecv.resume(); // ready for next code

    // Example: Toggle LED on specific button press
    if (results.value == 0xFFA25D) { // Replace with your remote’s code
      digitalWrite(LED_PIN, !digitalRead(LED_PIN));
    }
  }
}
