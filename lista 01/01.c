#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


int main(){

    setlocale(LC_ALL, "Portuguese");

    float m, dc, cm, mm;

    printf("------CONVERSOR DE MEDIDAS------");
    printf("\nDigite o valor em metros para ser convertido:");
    scanf("%f", &m);

    dc = m * 10;
    cm = m * 100;
    mm = m * 1000;

    printf("\nOS VALORES CONVERTIDOS SÃO:\n");
    printf("\n DECIMETROS: %.2f", dc);
    printf("\n CENTIMETROS: %.2f", cm);
    printf("\n MILIMETROS: %.2f", mm);




    return 0;


}
