#include <stdio.h>

float media(int n, float *v);

void main()
{
    int i, t;
    printf("Insira o numero de notas a serem inseridas: ");
    scanf("%d", &t);
    float v[t];
    for (i=0; i<t; i++)
    {
        printf("Insira a %d° nota: ", (i+1));
        scanf("%f", (v+i));
    }
    printf("Media: %.1f", (media(t,v)));
}

float media(int n, float *v)
{
    float m = 0.0;
    int x;
    for (x=0;x<n;x++)
    {
        m += v[x];
    }
    return (m/n);
}
