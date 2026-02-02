#include <Servo.h>

// Create Servo objects
Servo baseServo;
Servo shoulderServo;
Servo elbowServo;
Servo gripperServo;

// Define pins
const int basePin = 3;
const int shoulderPin = 5;
const int elbowPin = 6;
const int gripperPin = 9;

void setup() {
  // Attach servos to their respective pins
  baseServo.attach(basePin);
  shoulderServo.attach(shoulderPin);
  elbowServo.attach(elbowPin);
  gripperServo.attach(gripperPin);

  // Optional: move to initial positions
  baseServo.write(90);
  shoulderServo.write(90);
  elbowServo.write(90);
  gripperServo.write(0);

  delay(1000);
}

void loop() {
  // Example test sequence
  baseServo.write(0);
  delay(500);
  baseServo.write(180);
  delay(500);
  baseServo.write(90);

  shoulderServo.write(30);
  delay(500);
  shoulderServo.write(150);
  delay(500);
  shoulderServo.write(90);

  elbowServo.write(30);
  delay(500);
  elbowServo.write(150);
  delay(500);
  elbowServo.write(90);

  gripperServo.write(0);  // open
  delay(500);
  gripperServo.write(60); // close
  delay(500);
}
