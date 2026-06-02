#ifndef CONFIG_H
#define CONFIG_H

#include <Arduino.h>

// definicição de constantes de comando

struct Acao {
  const String codInterno;  // Ex: "ACA100", "SIS010", "9600"
  const char cdg;          // Ex: 'F', '0', 2, 10, ou '\0' para Nulos/None
  const String descricao;
};

// porta botão seletor do moto de operação

const uint8_t BOTAO_SELETOR_MODO = 1;

// Portas motor direito

const uint8_t MOTOR_DIREITO_IN1 = 10;
const uint8_t MOTOR_DIREITO_IN2 = 11;

// Portas motor esquerdo

const uint8_t MOTOR_ESQUERDO_IN1 = 8;
const uint8_t MOTOR_ESQUERDO_IN2 = 9;

// Parametros motor
const uint8_t VELOCIDADE_PADRAO_MOTOR = 220;
const uint8_t VELOCIDADE_CURVA_MOTOR = 90;

const uint8_t TEMPO_FRENTE_TRAS = 250;
const uint8_t TEMPO_VIRAR_DIREITA_ESQUERDA = TEMPO_FRENTE_TRAS / 4;

// =========================================================================
// ACA: MOVIMENTAÇÃO BÁSICA (Série 100 - 199)
// =========================================================================
const Acao ANDAR_FRENTE       = {"ACA100", 'F', "Andar para frente"};
const Acao ANDAR_TRAS         = {"ACA101", 'B', "Andar para tras"};
const Acao VIRAR_DIREITA      = {"ACA110", 'R', "Virar a direita"};
const Acao VIRAR_ESQUERDA     = {"ACA111", 'L', "Virar a esquerda"};
const Acao FRENTE_ESQUERDA    = {"ACA120", 'G', "Andar para frente virando a esquerda"};
const Acao FRENTE_DIREITA     = {"ACA121", 'H', "Andar para frente virando a direita"};
const Acao TRAS_ESQUERDA      = {"ACA122", 'I', "Andar para tras virando a esquerda"};
const Acao TRAS_DIREITA       = {"ACA123", 'J', "Andar para tras virando a direita"};
const Acao PARAR              = {"ACA130", 'S', "Parar"};

// =========================================================================
// SIS: CONTROLE DE FLUXO E LÓGICA (Série 000 - 099)
// =========================================================================
const Acao INICIO_ALGORITIMO  = {"SIS000", '\0', "Incio do algoritimo"};
const Acao FIM_ALGORITIMO     = {"SIS001", '\0', "Fim do algoritimo"};
const Acao CMD_SE                 = {"SIS010", '\0', "Se"};
const Acao ENTAO              = {"SIS011", '\0', "Então"};
const Acao SENAO_SE           = {"SIS012", '\0', "Senão se"};
const Acao SENAO              = {"SIS013", '\0', "Senão"};
const Acao FIM_SE             = {"SIS014", '\0', "Fim se"};

// =========================================================================
// IFX: DEFINIR QUANDO CADA IF DEVE SER EXECUTADO
// =========================================================================
const Acao COR_VERMELHA       = {"IFX101", '\0', "Cor lida for vermelha"};
const Acao COR_AZUL           = {"IFX105", '\0', "Cor lida for azul"};
const Acao COR_VERDE          = {"IFX110", '\0', "Cor lida for verde"};
const Acao COR_BRANCA         = {"IFX111", '\0', "Cor lida for branca"};

// =========================================================================
// BLOCO WHILE
// =========================================================================
const Acao INCIO_ENQUANTO     = {"SIS020", '\0', "Enquanto"};
const Acao ENQUATO_FACA       = {"SIS021", '\0', "Faça"};
const Acao FIM_ENQUANTO       = {"SIS022", '\0', "Fim enquanto"};

// =========================================================================
// BLOCO FOR
// =========================================================================
const Acao INCIO_PARA         = {"SIS030", '\0', "Início do bloco Para"};
const Acao FIM_PARA           = {"SIS031", '\0', "Fim do bloco Para"};

// =========================================================================
// QTD: DEFINIR QUANTIDADE DE REPETIÇÕES (Valores numéricos salvos como char)
// =========================================================================
const Acao REPETIR_02         = {"QTD002", '2', "Repetir 2 vezes"};
const Acao REPETIR_03         = {"QTD003", '3', "Repetir 3 vezes"};
const Acao REPETIR_04         = {"QTD004", '4', "Repetir 4 vezes"};
const Acao REPETIR_05         = {"QTD005", '5', "Repetir 5 vezes"};
const Acao REPETIR_06         = {"QTD006", '6', "Repetir 6 vezes"};
const Acao REPETIR_07         = {"QTD007", '7', "Repetir 7 vezes"};
const Acao REPETIR_08         = {"QTD008", '8', "Repetir 8 vezes"};
const Acao REPETIR_09         = {"QTD009", '9', "Repetir 9 vezes"};
const Acao REPETIR_10         = {"QTD010", 'A', "Repetir 10 vezes"};

#endif