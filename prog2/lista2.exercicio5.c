/* lista2 - exercicio 5 */

#include <stdio.h>

int main()
{
    int x, z;
    printf("Insira dois valores em ordem crescente: ");
    scanf("%d %d", &x, &z);

    while (x > z) /* checa se z é menor que x */
    {
        printf("Insira um valor maior que o primeiro: ");
        scanf("%d", &z);
    }

    int i, soma = 0, cont = 0;
    for(i = x; soma < z; i++)
    {
        soma += i;
        cont++;
    }
    printf("Soma: %d\nNumeros somados: %d\n", soma, cont);
    return 0;
}
