#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


int main(){

    setlocale(LC_ALL, "Portuguese");


    int horas, min, seg;

    printf("Informe os segundos: ");
    scanf("%d", &seg);

    horas = seg / 3600;
    min = (seg % 3600) / 60;
    seg = (seg % 3600) % 60;


    if(horas<=1){

    printf("------ HORARIO ------");
    printf("\n%d hora %d minutos %d segundos", horas, min, seg);

    }else{
    printf("------ HORARIO ------");
    printf("\n%d horas %d minutos %d segundos", horas, min, seg);
    }

    return 0;

}
