#define BUTTON_PIN PA0    // Push button connected between PA0 and GND
#define LED_PIN    PC13   // Onboard Blue Pill LED (active-low)

void setup() {
  pinMode(BUTTON_PIN, INPUT_PULLUP); // Configure button pin as input with pull-up
  pinMode(LED_PIN, OUTPUT);          // Configure LED pin as output
  digitalWrite(LED_PIN, HIGH);       // Start with LED OFF (active-low)
}

void loop() {
  int buttonState = digitalRead(BUTTON_PIN); // Read push button state

  if (buttonState == LOW) {
    digitalWrite(LED_PIN, LOW);  // Button pressed -> Turn LED ON
  } else {
    digitalWrite(LED_PIN, HIGH); // Button released -> Turn LED OFF
  }
}
