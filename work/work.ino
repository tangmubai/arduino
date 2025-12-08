#include <Servo.h>

const int servoPin = 9, buttonPin = 4;

int curState = LOW, preState = HIGH;
bool flag = false;
Servo myServo;

void setup() {
    myServo.attach(servoPin);
    pinMode(buttonPin, INPUT_PULLUP);
    Serial.begin(9600);
}

void ReadButton() {
    curState = digitalRead(buttonPin);
    if (curState != preState) {
        delay(50);
        curState = digitalRead(buttonPin);
        if (curState == LOW) {
            flag = !flag;
        }
    }
    preState = curState;
}

void reset() {
    Serial.println("Servo Moving to 0");
    myServo.write(0);
}

int read() {
    int val = analogRead(A0);
    int pwmValue = map(val, 0, 1023, 0, 180);
    Serial.print("Analog Value: ");
    Serial.print(val);
    Serial.print(" => PWM Value: ");
    Serial.println(pwmValue);
    return pwmValue;
}

void move() {
    int angle = read();
    Serial.print("Servo Moving to ");
    Serial.println(angle);
    myServo.write(angle);
    delay(20);
}

void loop() {
    ReadButton();
    if (flag) reset();
    else move();
}
