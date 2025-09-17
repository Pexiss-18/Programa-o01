#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){

    setlocale(LC_ALL, "Portuguese");

    int numA, numB;

    printf("-----DESCOBRIR SE UM NÚMERO É DIVISÍVEL PELO OUTRO------");

    printf("\n\nDigite o primeiro número: ");
    scanf("%d", &numA);

    printf("\nDigite o segundo número: ");
    scanf("%d", &numB);

    if(numA % numB == 0)
        printf("\nO número %d é divisível pelo número %d", numA, numB);
    else
        printf("\nO número %d não é divisível pelo número %d", numA, numB);




    return 0;
}
