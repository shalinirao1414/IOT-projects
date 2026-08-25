const int touchPin =2;
const int redPin =9;
const int greenPin =10 ;
const int bluePin = 11;

int colorState =0;
int lastTouch = HIGH;

void setup () {
  pinMode(touchPin, INPUT_PULLUP);
  
  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  pinMode(bluePin, OUTPUT);

  turnOffLED ();

}

void loop() {
  int touch = digitalRead(touchPin) ;

  if (touch ==LOW && lastTouch == HIGH) {
    colorState++;
    if (colorState >3) colorState =0;
    delay(100);

  }

  lastTouch =touch;
  updateLED(colorState);

}

void turnOffLED () {
  digitalWrite(redPin, LOW);
  digitalWrite(greenPin, LOW);
  digitalWrite(bluePin, LOW);

}

void updateLED(int state) {
  turnOffLED();

  if(state == 1 ) digitalWrite(redPin, HIGH);
  else if(state == 2 ) digitalWrite(greenPin, HIGH);
  else if(state == 3 ) digitalWrite(bluePin, HIGH);

}