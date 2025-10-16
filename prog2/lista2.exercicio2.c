#include <stdio.h>

int impares(int x);

int main(void)
{
    int entrada;
    scanf("%d", &entrada);
    int somatorio = impares(entrada);
    printf("%d", somatorio);

}

int impares(int x)
{
    int soma = 0;
    while (x > 0)
    {
        static int var = 0;
        var++;
        if (var%2 != 0)
        {
            soma += var;
            x--;
        }
    } return soma;
}
