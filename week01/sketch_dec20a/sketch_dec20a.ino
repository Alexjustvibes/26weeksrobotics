void setup() {
  Serial.begin(9600);

}

void loop() {
  // put your main code here, to run repeatedly:
int analogr = analogRead(A0);
int analogDiv = analogr/4;
analogWrite(3, analogDiv);
delay(100);

}
