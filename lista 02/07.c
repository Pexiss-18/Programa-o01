#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


int main() {

  setlocale(LC_ALL, "Portuguese");
  float peso, altura, imc;

  printf("Digite seu peso em kg: ");
  scanf("%f", &peso);

  printf("Digite sua altura em metros: ");
  scanf("%f", &altura);

  imc = peso / (altura * altura);

  if (imc < 18.5) {
    printf("Você está abaixo do peso ideal.");
  } else if (imc < 24.9) {
    printf("Você está no peso ideal.");
  } else if (imc < 29.9) {
    printf("Você está com sobrepeso.");
  } else if (imc < 34.9) {
    printf("Você está com obesidade grau I.");
  } else if (imc < 39.9) {
    printf("Você está com obesidade grau II.");
  } else {
    printf("Você está com obesidade grau III.");
  }

  return 0;
}
