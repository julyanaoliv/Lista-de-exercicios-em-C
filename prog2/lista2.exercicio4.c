#include <stdio.h> /* biblioteca padrao */
#include <stdlib.h>  /* biblioteca do rand e srand */
#include <time.h>

int letras(char teste); /* funcao que recebe um caractere e retorna um valor */

int main()
{
    srand(time(NULL));
    int maquina = (rand() % 25) +1;  /* gera aleatorio de 1 - 26 */
    char jogador;
    printf("Insira um caractere de a - z: ");
    scanf("%c", &jogador);
    int real;
    real = letras(jogador); /* chama a funcao */

    while (real != maquina)
    {
        if (real > maquina) printf("Insira uma letra que venha antes: ");
        else printf("Insira uma letra que venha depois: ");
        scanf(" %c", &jogador);
        real = letras(jogador);
    }
    printf("Parabens! a letra era %c", jogador);

    return 0;
}

int letras(char teste)
{
    int x;
    switch (teste)
    {
        case 'a': x=1; break;
        case 'b': x=2; break;
        case 'c': x=3; break;
        case 'd': x=4; break;
        case 'e': x=5; break;
        case 'f': x=6; break;
        case 'g': x=7; break;
        case 'h': x=8; break;
        case 'i': x=9; break;
        case 'j': x=10; break;
        case 'k': x=11; break;
        case 'l': x=12; break;
        case 'm': x=13; break;
        case 'n': x=14; break;
        case 'o': x=15; break;
        case 'p': x=16; break;
        case 'q': x=17; break;
        case 'r': x=18; break;
        case 's': x=19; break;
        case 't': x=20; break;
        case 'u': x=21; break;
        case 'v': x=22; break;
        case 'w': x=23; break;
        case 'x': x=24; break;
        case 'y': x=25; break;
        case 'z': x=26; break;
    }
    return x;
}
