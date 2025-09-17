#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <locale.h>

int main(){

    setlocale(LC_ALL, "Portuguese");

    int numAulas;
    float valorHora, valorAulas, inss, desc, salario;

    printf("------SALÁRIO DOS PROFESSORES-----");

    printf("\n\nPrimeiro digite o valor da sua hora por aula:");
    scanf("%f", &valorHora);

    printf("\nAgora digite quantas aulas você deu este mês:");
    scanf("%d", &numAulas);

    printf("\nAgora digite o percentual de desconto do seu INSS: ");
    scanf("%f", &inss);

    //calculando o valor das aulas
    valorAulas = valorHora * numAulas;

    //porcentagem do inss
    inss = inss / 100;

    //calculando o desconto do inss em cima do valor das aulas e atribuindo ao salário
    desc = valorAulas * inss;
    salario = valorAulas - desc;

    printf("\nO valor do seu salário é de: %.2f", salario);


    return 0;
}
