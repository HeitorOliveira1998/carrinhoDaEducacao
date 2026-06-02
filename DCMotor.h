#ifndef DCMOTOR_H
#define DCMOTOR_H

#include <Arduino.h>

class DCMotor {
  int spd, pin1, pin2;

public:
  void pinout(uint8_t in1, uint8_t in2);
  void andarFrente(uint8_t spd);
  void andarTras(uint8_t spd);
  void pararMotor();
};

#endif