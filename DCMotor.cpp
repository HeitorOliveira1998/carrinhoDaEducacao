#include "DCMotor.h"

void DCMotor::pinout(uint8_t in1, uint8_t in2) {
  pin1 = in1;
  pin2 = in2;
  pinMode(pin1, OUTPUT);
  pinMode(pin2, OUTPUT);
}

void DCMotor::andarFrente(uint8_t spd) {
  analogWrite(pin1, spd);
  digitalWrite(pin2, LOW);
}

void DCMotor::andarTras(uint8_t spd) {
  digitalWrite(pin1, LOW);
  analogWrite(pin2, spd);
}

void DCMotor::pararMotor() {
  digitalWrite(pin1, LOW);
  digitalWrite(pin2, LOW);
}