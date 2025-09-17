#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <locale.h>

int main(){

    setlocale(LC_ALL, "Portuguese");

    float horas, veloc, consum;


    printf("------CALCULAR O CONSUMO MÉDIO DO SEU CARRO EM UM TRAJETO------");
    printf("\n\nInforme o tempo da viagem em horas: ");
    scanf("%f", &horas);
    printf("\nAgora informe em qual velocidade você pretende percorrer em seu trajeto: ");
    scanf("%f", &veloc);

    consum = horas * veloc;

    printf("O CONSUMO MÉDIO NESSA VIAGEM SERÁ DE: %.2fLitros", consum);

    return 0;

}
