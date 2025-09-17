#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <locale.h>

int main(){

    setlocale(LC_ALL, "Portuguese");

    int placarA, placarB, palpiteA, palpiteB, pontos = 0;

    printf("Informe o placar do jogo: ");
    scanf("%d %d", &placarA, &placarB);
    printf("Informe o palpite do jogo: ");
    scanf("%d %d", &palpiteA, &palpiteB);

    if((placarA == palpiteA) && (placarB == palpiteB)){
        pontos += 20;
    }else if( (((placarA > placarB) && (palpiteA > palpiteB)) || ((placarB > placarA) && (palpiteB > palpiteA))) && ((placarA == palpiteA) || (palpiteA == palpiteB)) ){
        pontos += 15;
    } else if((placarA == placarB) && (palpiteA == palpiteB)){
        pontos += 10;
    }else if((placarA == palpiteA) || (placarB == palpiteB)){
        pontos += 5;
    }


    printf("Você fez: %d pontos", pontos);

    return 0;
}
