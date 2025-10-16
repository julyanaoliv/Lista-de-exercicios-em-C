
#include <stdio.h>

void main()
{
    int pulo[] = {1, 2, 3, 4, 5};
    printf("*(pulo + 2) = %d (retorna pulo[2], terceiro elemento)\n*(pulo + 4) = %d (retorna o elemento pulo[4])\n (pulo + 4) = %d (retorna lixo, ja que pulo é um vetor e nao é possivel somar +4)\n (pulo + 2) = %d (mesma explicacao anterior)\n",*(pulo + 2),*(pulo + 4), (pulo + 4),(pulo + 2));

}
