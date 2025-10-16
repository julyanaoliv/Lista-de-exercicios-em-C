#include <stdio.h>

float max_vet(int n, float *vet);

int main()
{
    float vet[] = {1.1, 1.5, 2.3, 3.7, 4.0, 5.9, 2.0, 7.1, 3.4};
    float valor = max_vet(9, vet);
    printf("%1.1f", valor);

    return 0;
}

float max_vet(int n, float *vet)
{
    int i;
    float max = 0.0;
    for (i=0; i<n; i++)
    {
        if (vet[i] > max) max = vet[i];
    }
    return max;
}
