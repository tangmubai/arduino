const int pushButton = 2, ledPin1 = 6, ledPin2 = 7, ledPin3 = 8;
int preState = HIGH, cnt;

void setup() {
    Serial.begin(9600);
    pinMode(pushButton, INPUT_PULLUP);
    pinMode(ledPin1, OUTPUT);
    pinMode(ledPin2, OUTPUT);
    pinMode(ledPin3, OUTPUT);
}

void loop() {
    int curState = digitalRead(pushButton);
    if (curState != preState)
        if (curState == LOW) {
            cnt++;
            Serial.print("Button pressed ");
            Serial.print(cnt);
            Serial.println(" times.");
            if (cnt % 3 == 1) {
                digitalWrite(ledPin1, HIGH);
                digitalWrite(ledPin2, LOW);
                digitalWrite(ledPin3, LOW);
            } else if (cnt % 3 == 2) {
                digitalWrite(ledPin1, LOW);
                digitalWrite(ledPin2, HIGH);
                digitalWrite(ledPin3, LOW);
            } else {
                digitalWrite(ledPin1, LOW);
                digitalWrite(ledPin2, LOW);
                digitalWrite(ledPin3, HIGH);
            }
        }
    preState = curState;
    delay(50);
}
