#include <Servo.h>
Servo myServo;
void setup() {
  Serial.begin(9600);
  myServo.attach(2);
  pinMode(4, OUTPUT);
  pinMode(5, INPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
int analogr = analogRead(A0);
int analogDiv = analogr/4;
analogWrite(3, analogDiv);
delay(100);
int angle = map(analogr, 0, 1023, 0, 180);
myServo.write(angle);

}
