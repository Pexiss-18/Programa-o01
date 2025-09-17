#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){

    setlocale(LC_ALL, "Portuguese");

    float numX, numY, numZ, resultSoma;

    printf("Digite um número X: ");
    scanf("%f", &numX);

    printf("\nDigite um número Y: ");
    scanf("%f", &numY);

    printf("\nDigite um número Z: ");
    scanf("%f", &numZ);

    resultSoma = numX + numY;

    if(resultSoma > numZ){

        printf("\nA soma de %.2f + %.2f (%.2f) é maior que %.2f", numX, numY, resultSoma, numZ);

    }else if(resultSoma < numZ){

        printf("\nA soma de %.2f + %.2f (%.2f) é menor que %.2f", numX, numY, resultSoma, numZ);

    }else{

        printf("\nA soma de %.2f + %.2f (%.2f) é igual a %.2f", numX, numY, resultSoma, numZ);
    }



    return 0;
}
