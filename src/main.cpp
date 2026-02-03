#include <Arduino.h>
#include <Servo.h>

Servo myServoMG995;
int servoPin = 9;
void setup() {
    Serial.begin(9600);
    mg995.attach(servoPin);
    Serial.println("MG995 Servo Initialized");
}

void loop() {
// write your code here
}