void setup() {
    pinMode(7, INPUT);
    Serial.begin(9600);
}

void loop() {
    int sensorValue = analogRead(A0);
    int digpos = digitalRead(7);
    Serial.print("Analog Value: ");
    Serial.print(sensorValue);
    Serial.print(" | Digital Pin 7: ");
    Serial.println(digpos);
    delay(100);
}