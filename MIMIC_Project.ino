#include <Arduino.h>

// Leader arm potentiometers
const int potPins[4] = {1, 2, 3, 6};

// Follower arm servo signal pins
const int servoPins[4] = {8, 9, 10, 15};

// Servo angles - initial safe range
int minAngle[4] = {20, 20, 20, 30};
int maxAngle[4] = {160, 160, 160, 120};

// PWM settings
const int pwmFreq = 50;
const int pwmResolution = 16;

void setup() {
  Serial.begin(115200);
  analogReadResolution(12);

  for (int i = 0; i < 4; i++) {
    if (!ledcAttach(servoPins[i], pwmFreq,
                    pwmResolution)) {
      Serial.println("PWM attach failed!");
    }
  }

  Serial.println("Master Slave Robotic Arm Ready");
}

void loop() {

  for (int i = 0; i < 4; i++) {

    int potValue = analogRead(potPins[i]);

    int angle = map(
      potValue,
      0, 4095,
      minAngle[i],
      maxAngle[i]
    );

    angle = constrain(
      angle,
      minAngle[i],
      maxAngle[i]
    );

    // Convert angle to servo pulse width
    int pulseWidth = map(angle, 0, 180, 500, 2500);

    // 50Hz = 20,000 microsecond period
    uint32_t duty = (uint32_t)(
      (uint64_t)pulseWidth * 65535 / 20000
    );

    ledcWrite(servoPins[i], duty);

    Serial.print("Servo ");
    Serial.print(i + 1);
    Serial.print(" Angle: ");
    Serial.println(angle);
  }

  delay(20);
}