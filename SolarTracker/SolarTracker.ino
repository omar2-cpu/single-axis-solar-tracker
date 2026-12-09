#include <Servo.h>

Servo motor;
int pos = 90;

const int LDR1 = A0;
const int LDR2 = A1;
const int SERVO_PIN = 9;
const int DEADBAND = 70;
const int STEP = 1;
const int SAMPLES = 15;
const int MAX_ANGLE = 180;
const int MIN_ANGLE = 0;

int readAverage(int pin) {
  long total = 0;
  for (int i = 0; i < SAMPLES; i++) {
    total += analogRead(pin);
    delay(5);
  }
  return total / SAMPLES;
}

void setup() {
  Serial.begin(9600);
  motor.attach(SERVO_PIN);
  motor.write(pos);
  delay(1000);
}

void loop() {
  int sensor1 = readAverage(LDR1);
  int sensor2 = readAverage(LDR2);
  int difference = sensor1 - sensor2;

  if (difference > DEADBAND && pos < MAX_ANGLE) {
    pos += STEP;
    motor.write(pos);
  } else if (difference < -DEADBAND && pos > MIN_ANGLE) {
    pos -= STEP;
    motor.write(pos);
  }

  delay(100);
}
