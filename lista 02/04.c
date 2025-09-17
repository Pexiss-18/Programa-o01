#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){

    setlocale(LC_ALL, "Portuguese");

    int velocidadeMax, velocidadeVeic, dif;

    printf("------SISTEMA DE RADAR------");

    printf("\n\nDigite a velocidade máxima da via(em km/h) para calcularmos a multa: ");
    scanf("%d", &velocidadeMax);

    printf("\nAgora digite a velocidade(em km/h) que o veículo estava percorrendo: ");
    scanf("%d", &velocidadeVeic);

    if(velocidadeVeic >= velocidadeMax + 1){

        dif = (velocidadeVeic - velocidadeMax) * 5;
        printf("\nO valor da multa a ser pago é de: R$ %d,00", dif);

    }else
        printf("\nO carro estava dentro da velocidade permitida!!");

    return 0;
}
