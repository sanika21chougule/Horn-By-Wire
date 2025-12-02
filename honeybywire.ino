#define BUTTON_PIN 2  // Arduino pin connected to the push button
#define BUZZER_PIN 3  // Arduino pin connected to the buzzer

void setup() {
  Serial.begin(9600);                // Initialize Serial Monitor
  pinMode(BUTTON_PIN, INPUT_PULLUP); // Set button pin as input with internal pull-up
  pinMode(BUZZER_PIN, OUTPUT);       // Set buzzer pin as output
}

void loop() {
  int button_state = digitalRead(BUTTON_PIN); // Read the button state

  if (button_state == LOW) {
    Serial.println("The button is being pressed");
    digitalWrite(BUZZER_PIN, HIGH); // Turn on buzzer
  }
  else {
    Serial.println("The button is unpressed");
    digitalWrite(BUZZER_PIN, LOW);  // Turn off buzzer
  }
}



