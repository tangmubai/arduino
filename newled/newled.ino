int ledPin_eastGreen = 8, ledPin_eastYellow = 9, ledPin_eastRed = 10,
    ledPin_northGreen = 11, ledPin_northYellow = 12, ledPin_northRed = 13;

void setup() {
    pinMode(ledPin_eastGreen, OUTPUT);
    pinMode(ledPin_eastYellow, OUTPUT);
    pinMode(ledPin_eastRed, OUTPUT);
    pinMode(ledPin_northGreen, OUTPUT);
    pinMode(ledPin_northYellow, OUTPUT);
    pinMode(ledPin_northRed, OUTPUT);
}

void loop() {
    digitalWrite(ledPin_northGreen, HIGH);
    digitalWrite(ledPin_eastRed, HIGH);
    delay(2000);
    for (int i = 1; i <= 3; i++) {
        digitalWrite(ledPin_northGreen, LOW);
        delay(500);
        digitalWrite(ledPin_northGreen, HIGH);
        delay(500);
    }
    digitalWrite(ledPin_northGreen, LOW);
    digitalWrite(ledPin_northYellow, HIGH);
    delay(1000);
    digitalWrite(ledPin_northYellow, LOW);
    digitalWrite(ledPin_northRed, HIGH);
    digitalWrite(ledPin_eastRed, LOW);
    digitalWrite(ledPin_eastGreen, HIGH);
    delay(2000);
    for (int i = 1; i <= 3; i++) {
        digitalWrite(ledPin_eastGreen, LOW);
        delay(500);
        digitalWrite(ledPin_eastGreen, HIGH);
        delay(500);
    }
    digitalWrite(ledPin_eastGreen, LOW);
    digitalWrite(ledPin_eastYellow, HIGH);
    delay(1000);
    digitalWrite(ledPin_eastYellow, LOW);
    digitalWrite(ledPin_eastRed, HIGH);
    digitalWrite(ledPin_northRed, LOW);
}