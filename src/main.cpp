#include <Arduino.h>
#include <Servo.h>

Servo myServoMG995;
int servoPin = 9;
void setup() {
    Serial.begin(9600);
    myServoMG995.attach(servoPin);
    Serial.println("MG995 Servo Initialized");
}

void loop() {
    // Rotate from 0 to 180
    for (int angle = 0; angle <= 180; angle += 10) {
        myServoMG995.write(angle);
        Serial.print("Angle: ");
        Serial.println(angle);
        delay(500);
    }

    // Rotate back from 180 to 0
    for (int angle = 180; angle >= 0; angle -= 10) {
        myServoMG995.write(angle);
        Serial.print("Angle: ");
        Serial.println(angle);
        delay(500);
    }
}