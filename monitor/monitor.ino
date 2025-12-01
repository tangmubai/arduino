const int ledPin = 8;

void setup() {
    pinMode(ledPin, OUTPUT);
    Serial.begin(115200);
}

String incomingChar;

void loop() {
    if (Serial.available() > 0) {
        incomingChar = Serial.readStringUntil('\n');
        // Serial.print("Received: ");
        // Serial.println(incomingChar);
        bool flag = true;
        for (auto c : incomingChar) {
            if (!isDigit(c)) {
                flag = false;
                break;
            }
        }
        if (flag) {
            long lastTime = incomingChar.toInt();
            Serial.print("Setting delay to ");
            Serial.println(lastTime);
            digitalWrite(ledPin, HIGH);
            delay(lastTime * 500);
            digitalWrite(ledPin, LOW);
        } else {
            Serial.print("Invalid input: ");
            Serial.println(incomingChar);
        }
    }
}
