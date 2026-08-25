const int irPin = 2;    // IR sensor output
const int ledPin = 13; // LED

void setup() {
  pinMode(irPin, INPUT);
  pinMode(ledPin, OUTPUT);
}

void loop() {
  int irState = digitalRead(irPin);

  // Most IR sensors give LOW when object is detected
  if (irState == LOW) {
    digitalWrite(ledPin, HIGH);  // Object detected
  } else {
    digitalWrite(ledPin, LOW);   // No object
  }
}
