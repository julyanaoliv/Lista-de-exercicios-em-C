#include <stdio.h>

int main()
{
    int i=3,j=5;
    int *p, *q;
    p = &i;
    q = &j;
    printf("a) %d  (p aponta para i, logo é verdadeiro(1))\n", (p == &i));
    printf("b) %d ( *p=3 - *q=5, resultado -2)\n", (*p - *q));
    printf("c) %d  (**&p = *&p se anulam, logo sobra *p valor apontado por p)\n", (**&p));
    printf("d) %d  (3* -3/ 5 + 7) -> (-9)/5 + 7 -> -1 +7 -> 6\n", (3 * - *p / (*q) + 7));
    return 0;
}
