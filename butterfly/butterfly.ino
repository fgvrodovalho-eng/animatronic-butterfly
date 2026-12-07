#include <Servo.h>

// Bench starting values. Check linkage clearance before attaching the wings.
const int signalPin = 9;
const int centerDegrees = 90;
const int amplitudeDegrees = 12;
const unsigned long stepIntervalMs = 35;
Servo wingServo;
int angle = centerDegrees;
int direction = 1;
unsigned long lastStep = 0;

void setup() {
  wingServo.attach(signalPin);
  wingServo.write(centerDegrees);
}

void loop() {
  const unsigned long now = millis();
  if (now - lastStep < stepIntervalMs) return;
  lastStep = now;
  angle += direction;
  wingServo.write(angle);
  if (angle >= centerDegrees + amplitudeDegrees ||
      angle <= centerDegrees - amplitudeDegrees) {
    direction = -direction;
  }
}
