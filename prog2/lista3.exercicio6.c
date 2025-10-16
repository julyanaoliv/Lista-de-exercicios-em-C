#include <stdio.h> /* biblioteca padrao */
#include <stdlib.h>  /* biblioteca do rand e srand */
#include <time.h> /* biblioteca do time */

void gera_vetor(int n, int *vetor);
int maiores(int n, int *vet, int x);

int main ()
{
    srand(time(NULL)); /* altera os valores a cada uso do programa */
    int vet[10], valor;
    gera_vetor(10, vet); /* gera os valores aleatorios do vetor */

    printf("Insira um valor 0 - 10: ");
    scanf("%d", &valor);

    printf("Valores maiores que %d: %d\n", valor, (maiores(10, vet, valor)));

    printf("Vetor: {");
    int j;
    for (j=0; j<10; j++) /* printa os valores do vetor */
    {
        printf("%d ", vet[j]);
    } printf("}");

    return 0;
}

void gera_vetor(int n, int *vetor)
{
    int i;
    for (i=0; i<n; i++)
    {
        vetor[i] = rand() % 10; /* gera valores aleatorios de 0 ate 10 */
    }
}

int maiores(int n, int *vet, int x) /* retorna quantos sao maiores que x */
{
    int i, total = 0;
    for (i = 0; i< n; i++)
    {
        if (vet[i] > x) total++;
    }
    return total;
}
