#include <Servo.h>

Servo motor;
int pos = 90;

const int DARK_LEVEL = 100;
const int DEADBAND = 50;

void setup() {
  motor.attach(9);
  motor.write(pos);
  Serial.begin(9600);
}

void loop() {
  int left = analogRead(A0);
  int right = analogRead(A1);
  int diff = left - right;

  Serial.print("A0=");
  Serial.print(left);
  Serial.print(" A1=");
  Serial.print(right);
  Serial.print(" diff=");
  Serial.println(diff);

  if (left + right > 2 * DARK_LEVEL && abs(diff) > DEADBAND) {
    if (diff > 0 && pos < 180) pos += 2;
    else if (diff < 0 && pos > 0) pos -= 2;
    motor.write(pos);
  }

  delay(30);
}
