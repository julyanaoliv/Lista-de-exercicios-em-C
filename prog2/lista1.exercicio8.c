#include <stdio.h>

/* lista1 - exercicio 8 */
int total_de_notas(int valor);

int main(void)
{
   int valor;
   scanf("%d", &valor);
   int cedulas = total_de_notas(valor);
   printf("Total = %d", cedulas);

    return 0;
   }

int total_de_notas(int valor){
    int cedulas = 0;
    while (valor > 0){
        if (valor >= 100){
            valor -= 100; cedulas++;
            } else if (valor >= 50){
                valor -= 50; cedulas++;
                } else if (valor >= 20){
                    valor -= 20; cedulas++;
                    } else if (valor >= 10){
                        valor-= 10;cedulas++;
                        }else if (valor>= 5){
                            valor -= 5; cedulas++;
                            } else if (valor >= 2){
                                valor -= 2; cedulas++;
                                } else {
                                valor -= 1; cedulas++;}
    } return cedulas;

    }



