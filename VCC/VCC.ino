const int ledPin = 7;

void setup() {
    pinMode(ledPin, OUTPUT);
    Serial.begin(9600);
}

void loop() {
    int sensorValue = analogRead(A0);
    Serial.print("Analog Value: ");
    Serial.print(sensorValue);
    if (sensorValue > 700) {
        digitalWrite(ledPin, HIGH);
        Serial.println(" - LED ON");
    } else {
        digitalWrite(ledPin, LOW);
        Serial.println(" - LED OFF");
    }
    delay(100);
}