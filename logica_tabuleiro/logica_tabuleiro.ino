#include <Arduino.h>

#define UM 2
#define DOIS 3
#define QUATRO 4
#define OITO 8
#define DEZESSEIS 13

void setup() {
  Serial.begin(115200);

  pinMode(UM, INPUT);
  pinMode(DOIS, INPUT);
  pinMode(QUATRO, INPUT);
  pinMode(OITO, INPUT);
  pinMode(DEZESSEIS, INPUT);

  Serial.println("Sistema iniciado!");
}

void loop() {
  int valorFinal = 0;

  //Serial.print(UM);
  //Serial.print(DOIS);
  //Serial.print(QUATRO);
  //Serial.print(OITO);
  //Serial.print(DEZESSEIS);
  //Serial.print("");

  if (digitalRead(UM) == 1)        valorFinal += 1;
  if (digitalRead(DOIS) == 1)      valorFinal += 2;
  if (digitalRead(QUATRO) == 1)    valorFinal += 4;
  if (digitalRead(OITO) == 1)      valorFinal += 8;
  if (digitalRead(DEZESSEIS) == 1) valorFinal += 16;

  if (valorFinal > 0) { 
    Serial.print("Valor detectado: ");
    Serial.println(valorFinal);        
  }

  delay(300);
}
