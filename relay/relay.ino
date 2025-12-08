const int motorPin = 9, buttonPin = 4;

void setup() {
    pinMode(motorPin, OUTPUT);
    Serial.begin(9600);
}

int read() {
    int val = analogRead(A0);
    int pwmValue = map(val, 0, 1023, 0, 255);
    Serial.print("Analog Value: ");
    Serial.print(val);
    Serial.print(" => PWM Value: ");
    Serial.println(pwmValue);
    return pwmValue;
}

void loop() {
    int round = read();
    Serial.print("Servo Moving to ");
    Serial.println(round);
    analogWrite(motorPin, round);
    delay(20);
}
