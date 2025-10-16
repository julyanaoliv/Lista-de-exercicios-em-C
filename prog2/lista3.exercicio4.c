#include <stdio.h>

int divs(int inteiro, int *max, int *min);

int main()
{
    int valor, max, min, t;
    printf("Insira um valor: ");
    scanf("%d", &valor);
    t = divs(valor, &max, &min);

    if (t == 0) printf("%d (primo)", t);
    else printf("%d ( nao primo ), max = %d min = %d", t, max, min);
    return 0;
}

int divs(int inteiro, int *max, int *min)
{
    int i, menor = 999, maior = 0, n = 0;
    for (i=2; i < inteiro; i++)
    {
        if (inteiro % i == 0)
        {
            n++;
            if (i > maior) maior = i;
            if (i < menor) menor = i;
        }
    }

    if(n!= 0)
    {
        *max = maior;
        *min = menor;
        return 1;
    } else return 0;
}
