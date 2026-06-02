#ifndef MOVIMENTOSCARRO_H
#define MOVIMENTOSCARRO_H

#include <Arduino.h>

class MovimentosCarro {
  int velocidadeMotor;

public:
  void inicializarMotor();
  void andarFrente();
  void andarFrenteDireita();
  void andarFrenteEsquerda();
  void virarDireita();
  void virarEsquerda();
  void andarTras();
  void andarTrasDireita();
  void andarTrasEsquerda();
  void freiar();
};

#endif