#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

int main()
{
    char v[80]; /* vetor */
    char tecla;
    int x=0, i=0;
    do            /* recebe os caracteres */
    {
        printf("Insira um caractere: ");
        tecla = getch();
        v[x] = tecla;
        printf("\n");
        x++;
    } while (tecla != '\r');

    do
    {
        if (v[i]==' ') printf("\n"); /* pula uma linha */
        else printf("%c", v[i]); /* retorna os caracteres */
        i++;
    }while(v[i] != '\r');
    return 0;
}

