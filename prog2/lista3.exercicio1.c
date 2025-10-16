/*lista 3 - exercicio 1 */

#include <stdio.h>

#define PI 3.14159265F  /* define o valor de pi */

void calc_circulo(float r, float *circunferencia, float *area);

int main()
{
   float raio, circunferencia, area;
   printf("Insira o raio: ");
   scanf("%f", &raio);
   calc_circulo(raio, &circunferencia, &area);
   printf("Area: %f\nCircunferencia: %f", area, circunferencia);

   return 0;
}

void calc_circulo(float r, float *circunferencia, float *area)
{
    *area = r * r * PI;
    *circunferencia = 2 * PI * r;
}
