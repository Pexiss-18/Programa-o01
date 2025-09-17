#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){

    setlocale(LC_ALL, "Portuguese");

    int num1, num2;

    printf("------DESCBRIR QUAL NÚMERO É MAIOR OU SE SÃO IGUAIS------");

    printf("\n\nDigite um número: ");
    scanf("%d", &num1);

    printf("\nAgora digite outro número: ");
    scanf("%d", &num2);

    if(num1 > num2){

        printf("\n O primeiro número digitado (%d) é maior que o segundo número digitado (%d)", num1, num2);

    }else if(num1 < num2){

        printf("\n O primeiro número digitado (%d) é menor que o segundo número digitado (%d)", num1, num2);

    }else{

        printf("\n O primeiro número digitado (%d) é igual ao segundo número digitado (%d)", num1, num2);

    }









    return 0;
}
