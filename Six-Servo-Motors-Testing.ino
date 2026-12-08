
#include <Servo.h>

// Create six servo objects
Servo servo1;
Servo servo2;
Servo servo3;
Servo servo4;
Servo servo5;
Servo servo6;

// Servo signal pins
const int servoPins[6] = {3, 5, 6, 9, 10, 11};

// Store pointers to all six servos
Servo* servos[6] = {
  &servo1, &servo2, &servo3,
  &servo4, &servo5, &servo6
};

// Move all servos to the same angle
void moveAllServos(int angle) {
  for (int i = 0; i < 6; i++) {
    servos[i]->write(angle);
  }

  Serial.print("All servos moving to: ");
  Serial.print(angle);
  Serial.println(" degrees");
}

void setup() {
  Serial.begin(9600);

  Serial.println("6 SG90 Servo Motor Test");
  Serial.println("Initializing motors...");

  // Attach each servo to its pin
  for (int i = 0; i < 6; i++) {
    servos[i]->attach(servoPins[i]);
  }

  // Start from center position
  moveAllServos(90);
  delay(2000);

  Serial.println("Servo testing started!");
}

void loop() {

  // Position 1: 0 degrees
  moveAllServos(0);
  delay(2000);

  // Position 2: 90 degrees
  moveAllServos(90);
  delay(2000);

  // Position 3: 180 degrees
  moveAllServos(180);
  delay(2000);

  // Return to center
  moveAllServos(90);
  delay(2000);

  Serial.println("----------------------");
  Serial.println("Test cycle completed");
  Serial.println("----------------------");
}
