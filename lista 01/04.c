#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <locale.h>


int main(){

    setlocale(LC_ALL, "Portuguese");

    int num, sucessor, antecessor;

    printf("------ANTECESSOR E SUCESSOR------");
    printf("\nDigite um número para saber seu antecessor e o seu sucessor: ");
    scanf("%d", &num);

    sucessor = (num + 1);
    antecessor = (num - 1);

    printf("\n\nO antecessor desse número é: %d", antecessor);
    printf("\nO sucessor desse número é: %d", sucessor);




    return 0;
}
