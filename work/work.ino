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

void loop() {
    curState = digitalRead(buttonPin);
    if (curState != preState) {
        delay(50);
        curState = digitalRead(buttonPin);
        if (curState == LOW) {
            flag = !flag;
        }
    }
    preState = curState;
    // init();
    // if (flag) reset();
    // else move();
    if (flag) {
        int val = analogRead(A0);
        int angle = map(val, 0, 1023, 0, 180);
        Serial.print("Analog Value: ");
        Serial.print(val);
        Serial.print(" => PWM Value: ");
        Serial.println(angle);
        Serial.print("Servo Moving to ");
        Serial.println(angle);
        myServo.write(angle);
        delay(20);

    } else {
        Serial.println("Servo Reset");
        myServo.write(0);

    }
}
