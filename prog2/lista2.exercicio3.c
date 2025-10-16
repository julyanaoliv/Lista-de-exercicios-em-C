/* lista2 - exercicio3 */

#include <stdio.h>

void fibonacci(int rodadas);

int main()
{
    int rodadas;
    scanf("%d", &rodadas);
    fibonacci(rodadas);
    return 0;
}
void fibonacci(int rodadas){
    int i;
    int a = 1, b = 1;
    for(i=1;i<=rodadas; i++)
    {
        printf("%d", a);
        if ( i < rodadas) printf(" "); /* separa os valores por espaço */

        int n = a + b; /* soma os termos e avança 1 casa */
        a = b;
        b = n;

    }}
