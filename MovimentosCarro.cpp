#include "MovimentosCarro.h"
#include "DCMotor.h"
#include "Config.h"

DCMotor MotorDireito;
DCMotor MotorEsquerdo;

void MovimentosCarro::inicializarMotor() {
  MotorDireito.pinout(MOTOR_DIREITO_IN1, MOTOR_DIREITO_IN2);
  MotorEsquerdo.pinout(MOTOR_ESQUERDO_IN1, MOTOR_ESQUERDO_IN2);
}

void MovimentosCarro::andarFrente() {
  MotorEsquerdo.andarFrente(VELOCIDADE_PADRAO_MOTOR);
  MotorDireito.andarFrente(VELOCIDADE_PADRAO_MOTOR);
}

void MovimentosCarro::andarFrenteEsquerda() {
  MotorEsquerdo.andarFrente(VELOCIDADE_CURVA_MOTOR);
  MotorDireito.andarFrente(VELOCIDADE_PADRAO_MOTOR);
}

void MovimentosCarro::andarFrenteDireita() {
  MotorEsquerdo.andarFrente(VELOCIDADE_PADRAO_MOTOR);
  MotorDireito.andarFrente(VELOCIDADE_CURVA_MOTOR);
}

void MovimentosCarro::virarEsquerda() {
  MotorDireito.andarFrente(VELOCIDADE_PADRAO_MOTOR);
  MotorEsquerdo.andarTras(VELOCIDADE_PADRAO_MOTOR);
}

void MovimentosCarro::virarDireita() {
  MotorDireito.andarTras(VELOCIDADE_PADRAO_MOTOR);
  MotorEsquerdo.andarFrente(VELOCIDADE_PADRAO_MOTOR);
}

void MovimentosCarro::andarTras() {
  MotorDireito.andarTras(VELOCIDADE_PADRAO_MOTOR);
  MotorEsquerdo.andarTras(VELOCIDADE_PADRAO_MOTOR);
}

void MovimentosCarro::andarTrasEsquerda() {
  MotorDireito.andarTras(VELOCIDADE_PADRAO_MOTOR);
  MotorEsquerdo.andarTras(VELOCIDADE_CURVA_MOTOR);
}

void MovimentosCarro::andarTrasDireita() {
  MotorDireito.andarTras(VELOCIDADE_CURVA_MOTOR);
  MotorEsquerdo.andarTras(VELOCIDADE_PADRAO_MOTOR);
}

void MovimentosCarro::freiar() {
  MotorDireito.pararMotor();
  MotorEsquerdo.pararMotor();
}