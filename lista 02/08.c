#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {

  setlocale(LC_ALL, "Portuguese");

  float altura, peso_ideal;
  char sexo;

  printf("Digite sua altura em metros: ");
  scanf("%f", &altura);

  printf("Digite seu sexo (M ou F): ");
  scanf(" %c", &sexo);

  if (sexo == 'M' || sexo == 'm') {

    peso_ideal = (72.7 * altura) - 58;
    printf("Seu peso ideal é %.2f kg.\n", peso_ideal);

  }else if(sexo == 'F' || sexo == 'f'){

    peso_ideal = (62.1 * altura) - 44.7;
    printf("Seu peso ideal é %.2f kg.\n", peso_ideal);

  }else{

    printf("\n\nLETRA NÃO IDENTIFICADA, DIGITE M(masculino) OU F(feminino)");

  }


  return 0;
}
