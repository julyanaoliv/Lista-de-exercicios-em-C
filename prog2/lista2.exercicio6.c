#include <stdio.h> /* biblioteca padrao */
#include <stdlib.h> /* biblioteca do rand e srand */
#include <time.h> /* biblioteca do time */

int main()
{
    srand(time(NULL));  /* altera a semente da funcao rand sempre que inicia o programa */
    int numero = (rand() % 100);  /* gera o valor da maquina */
    int jogada;
    int tentativas = 1;

    printf("Insira sua tentativa: ");
    scanf("%d", &jogada);   /* le o valor do usuario */

    while (jogada != numero)  /* enquanto forem diferentes, compara se é maior ou menor, conta as tentativas e recebe uma nova jogada */
    {
        if (jogada > numero) printf("O numero e menor\nInsira outra tentativa: ");
        else printf("O numero e maior\nInsira outra tentativa: ");
        scanf("%d", &jogada);
        tentativas++;
    }
    printf("Parabens! Voce descobriu o valor %d com %d tentativas.", jogada, tentativas); /* retorna o resultado ao sair do loop */

    return 0;
}
