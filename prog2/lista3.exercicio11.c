#include <stdio.h>

void homensemulheres(int n, char *sexo, int *idade, float *altura);
void variancia(int n, float * altura);

void main()
{
    int t, i;
    printf("Insira o numero de pessoas: "); /* numero de pessoas a serem contabilizadas */
    scanf("%d", &t);
    int idade[t];
    float altura[t];      /* define os vetores */
    char sexo[t];

    for (i=0; i<t; i++)        /* le cada caso separadamente */
    {
        printf("Insira o sexo ( h - m ): ");
        scanf("%s", (sexo+i));
        printf("Insira a idade: ");
        scanf("%d", (idade+i));
        printf("Insira a altura: ");
        scanf("%f", (altura+i));
        printf("\033[2J\033[H");  /* comanndo para limpar a tela a cada passagem */
    }
    homensemulheres(t, sexo, idade, altura);
    variancia(t, altura);
}

void homensemulheres(int n, char *sexo, int *idade, float *altura)
{
    int mulheres = 0, homens =0, a;
    for (a=0; a<n; a++)
    {
        if (sexo[a]=='m' && (idade[a] >= 20) && (idade[a] <= 35)) mulheres++; /* contabiliza as mulheres entre 20 - 35 */
        if (sexo[a]== 'h' && (altura[a]>= 1.8)) homens++;    /* contabiliza os homens com mais de 1.80 */
    }
    printf("Mulheres entre 20 - 35 anos: %d\n", mulheres);   /* printa dentro da propia funcao */
    printf("Homens com mais de 1.80: %d\n", homens);
}

void variancia(int n, float *altura)
{
    float media =0.0, var = 0.0;
    int i;
    for (i=0; i<n; i++)  /* calcula a media */
    {
        media += altura[i];
    }
    media = media/n;

    for (i=0; i<n; i++)   /* calcula a variancia */
    {
        float t;
        t = altura[i] - media;
        var += (t*t);
    }
    printf("Variancia = %.3f", (var/n));  /* printa dentro da propia funcao */
}
