
/*
  Project: 4-DOF Robotic Arm
  Microcontroller: Arduino UNO
  Servo Motors: 4 x SG90
*/

#include <Servo.h>

// Create servo objects
Servo baseServo;
Servo shoulderServo;
Servo elbowServo;
Servo gripperServo;

// Servo motor pins
const int BASE_PIN = 6;
const int SHOULDER_PIN = 11;
const int ELBOW_PIN = 3;
const int GRIPPER_PIN = 10;

void setup() {

  // Attach servo motors
  baseServo.attach(BASE_PIN);
  shoulderServo.attach(SHOULDER_PIN);
  elbowServo.attach(ELBOW_PIN);
  gripperServo.attach(GRIPPER_PIN);

  // Initial position
  baseServo.write(90);
  shoulderServo.write(90);
  elbowServo.write(90);
  gripperServo.write(90);

  delay(2000);
}

void loop() {

  // Rotate base
  baseServo.write(60);
  delay(1000);

  baseServo.write(120);
  delay(1000);

  baseServo.write(90);
  delay(1000);

  // Move shoulder
  shoulderServo.write(75);
  delay(1000);

  shoulderServo.write(105);
  delay(1000);

  shoulderServo.write(90);
  delay(1000);

  // Move elbow
  elbowServo.write(75);
  delay(1000);

  elbowServo.write(105);
  delay(1000);

  elbowServo.write(90);
  delay(1000);

  // Move gripper
  gripperServo.write(80);
  delay(1000);

  gripperServo.write(100);
  delay(1000);

  gripperServo.write(90);
  delay(1000);

  // Wait before repeating
  delay(2000);
}
