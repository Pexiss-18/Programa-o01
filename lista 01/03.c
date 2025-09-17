#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <locale.h>


int main(){

    setlocale(LC_ALL, "Portuguese");


    float n1, n2, n3, n4 ,n5, n6, media1, media2, somaMed;

    printf("-----SOMA DE MÉDIAS------");
    printf("\nDigite seis números para calcularmos a soma das médias dos 3 primeiros e 3 últimos: ");
    scanf("%f%f%f%f%f%f", &n1, &n2, &n3, &n4, &n5, &n6);

    media1 = (n1+n2+n3) / 3;
    media2 = (n4+n5+n6) / 3;
    somaMed = media1 + media2;

    printf("\nA SOMA DAS MÉDIAS É: %.2f\n\n", somaMed);


    return 0;
}
