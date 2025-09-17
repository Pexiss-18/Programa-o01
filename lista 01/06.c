#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <locale.h>

int main(){

    setlocale(LC_ALL, "Portuguese");

    float numLamp, metros;


    printf("-----INDICADOR DE LUMINOSIDADE------");

    printf("\n\nDigite o tamanho do seu cômodo em metros quadrados: ");
    scanf("%f", &metros);

    //se uma lampada tem 60watts, cada lampada ilumina 4 metros quadrados
    numLamp = metros / 4;

    printf("\nO número de lampâdas necessárias para iluminar o seu cômodo é de: %.0f lâmpadas\n", ceil(numLamp));




    return 0;
}
