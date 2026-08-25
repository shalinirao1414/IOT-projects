int soilPin = A0;
int ledPin = 13;
int soilValue = 0;

void setup() {
    pinMode(ledPin, OUTPUT);

    Serial.begin(9600);
}

void loop()  {
    soilValue = analogRead(soilPin);

    Serial.print("Soil Moisture value: ");
    Serial.println(soilValue);

    if (soilValue > 500) { 
        digitalWrite(ledPin, HIGH);
    }
    else
    {
        digitalWrite(ledPin, LOW);
    }

    delay(1000);
}