int ledPin = 10;

void setup() {
    pinMode(ledPin, OUTPUT);
    Serial.begin(9600);
}

void loop() {
    int val = analogRead(A0);
    int pwmValue = map(val, 0, 1023, 0, 255);
    analogWrite(ledPin, pwmValue);
    Serial.print("Analog Value: ");
    Serial.print(val);
    Serial.print(" => PWM Value: ");
    Serial.println(pwmValue);
    delay(100);
}