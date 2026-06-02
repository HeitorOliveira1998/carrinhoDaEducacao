#include "Config.h"
#include "Comandar.h"

char comandoExecucao;

Comandar comando;

void setup() {
  Serial.begin(9600);
  Serial1.begin(9600);  // HC-05
  Serial.println("ok");
  comando.iniciarCarro();
}

void loop() {
  if (Serial1.available() > 0) {
    comandoExecucao = Serial1.read();
    Serial.println(comandoExecucao);
    if (comando.movimentar(comandoExecucao)){
      Serial.println("Feito");
    }else{
      Serial.print("Falha na execuçaõ");
    }
  }else{

  }
}
