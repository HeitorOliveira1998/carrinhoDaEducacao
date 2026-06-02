#include "Comandar.h"
#include "MovimentosCarro.h"
#include "Config.h"

MovimentosCarro carro;

void Comandar::iniciarCarro(){
  carro.inicializarMotor();
}

bool Comandar::movimentar(char cmd){

    Serial.println(cmd);
    Serial.println(ANDAR_FRENTE.cdg);

    if (cmd == ANDAR_FRENTE.cdg){
      carro.andarFrente();
    }
    else if(cmd == ANDAR_TRAS.cdg){
      carro.andarTras();
    }
    else if(cmd == VIRAR_DIREITA.cdg){
      carro.virarDireita();
    }
    else if(cmd == VIRAR_ESQUERDA.cdg){
      carro.virarEsquerda();
    }
    else if(cmd == FRENTE_ESQUERDA.cdg){
      carro.andarFrenteEsquerda();
    }
    else if(cmd == FRENTE_DIREITA.cdg){
      carro.andarFrenteDireita();
    }
    else if(cmd == TRAS_ESQUERDA.cdg){
      carro.andarTrasEsquerda();
    }
    else if(cmd == TRAS_DIREITA.cdg){
      carro.andarTrasDireita();
    }
    else if(cmd == PARAR.cdg){
      carro.freiar();
  }else{
    return false;
  }
  return true;
}
