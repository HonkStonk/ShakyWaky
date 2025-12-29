#include <Servo.h>

const int kServoPin = 9;
const int kCenterAngle = 90;

Servo shaker;

void setup() {
  shaker.attach(kServoPin);
  shaker.write(kCenterAngle);
  randomSeed(analogRead(A0));
}

void loop() {
  unsigned long waitMs = random(2000, 15001);
  delay(waitMs);

  int shakes = random(4, 9);
  int amplitude = random(10, 55);
  for (int i = 0; i < shakes; i++) {
    int offset = random(-amplitude, amplitude + 1);
    int angle = constrain(kCenterAngle + offset, 0, 180);
    shaker.write(angle);
    delay(random(60, 160));
  }

  shaker.write(kCenterAngle);
}
