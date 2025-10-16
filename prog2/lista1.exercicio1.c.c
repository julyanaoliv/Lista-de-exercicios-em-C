#include <stdio.h>

int main(void)
{
    int valor;
    int horas;
    int minutos;
    int segundos;
    printf("Insira o tempo em segundos: ");
    scanf("%d", &valor);
    horas = valor/3600;
    minutos = (valor = valor-(horas*3600))/60;
    segundos = (valor = valor-(minutos*60));
    printf("%d:%d:%d", horas, minutos, segundos);
    return 0;
}
