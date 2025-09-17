#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {

    setlocale(LC_ALL, "Portuguese");

    int qtHoras;
    float valorHora, salario = 0.0;

    printf("Informe o valor por hora: ");
    scanf ("%f", &valorHora);
    printf("Informe a quantidade de horas trabalhadas: ");
    scanf("%d", &qtHoras);

    if(qtHoras > 60){
    salario = ((qtHoras - 60) * valorHora) *2;
    qtHoras = qtHoras - (qtHoras - 60);

    }
    if (qtHoras > 40){
    salario = salario + ((qtHoras - 40) * valorHora) * 1.5;
    qtHoras = qtHoras - (qtHoras - 40);
    }

    salario = salario + (qtHoras * valorHora);
    printf("O seu salário total foi de: R$%.2f", salario);



  return 0;
}
