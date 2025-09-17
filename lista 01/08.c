#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <locale.h>

int main(){

   setlocale(LC_ALL, "Portuguese");

   float velocidade, anguloGraus, trajetoria, rad;


    printf("------TRAJETÓRIA PARABÓLICA DE UM PROJÉTIL------");
    printf("\n\nDigite a velocidade inical do lançamento em metros por segundos(m/s): ");
    scanf("%f", &velocidade);

    printf("\nAgora digite o valor do ângulo do lançamento em gruas: ");
    scanf("%f", &anguloGraus);

    rad = (3.14159265358979323846 / 180) * anguloGraus;

    trajetoria = ((velocidade * velocidade) * sin(2 * rad)) / 9.81;

    printf("\nA trajetória parabólica desse projétil é de: %.2f metros", trajetoria);








    return 0;
}
