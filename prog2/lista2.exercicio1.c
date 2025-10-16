#include <stdio.h>
/* LISTA 2 - EXERCICIO 1 */
void primo(int valor_teste); /* funcao p/ conferir se o numero é primo */

int main(void)
{
    int numero;
    scanf("%d", &numero);
    primo(numero);
    return 0;

}

void primo(int valor_teste)
{
    int var = 0;
    int i;
    for (i=1; i<valor_teste; i++){
        if (valor_teste % i == 0){  /* calcula o resto da divisao por 1 ate valor -1 */
            var++;
        }
    }
    var > 1 ? printf("NUMERO NAO PRIMO") : printf("NUMERO PRIMO");
}
