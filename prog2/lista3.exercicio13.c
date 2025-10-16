#include <stdio.h>

int main()
{
    int a, b, c, d, x;
    float e, f, g, h;
    char v[10];
    int *pa = &a;
    *pa++;  /* incrementando o ponteiro */

    printf("end. ponteiro de a = %X\n", *pa);
    printf("end. a = %X\n", &a);
    printf("end. b = %X\n", &b);
    printf("end. c = %X\n", &c);
    printf("end. d = %X\n", &d);
    printf("end. e = %X\n", &e);
    printf("end. f = %X\n", &f);
    printf("end. g = %X\n", &g);
    printf("end. h = %X\n", &h);
    printf("end. x = %X\n", &x);
    int i;
    for (i=0; i<10; i++)
    {
        printf("end. v[%d] = %X\n", i, &v[i]);
    }
    printf("Ao encrementar o ponteiro de a ele aponta para o endereço seguinte.\nO endereço nao coincidiu com o de outra variavel.");
    return 0;
}
