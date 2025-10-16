#include <stdio.h>

int main()
{
    int i=5, *p;
    p = &i;
    printf("%x %d %d \n", p, *p+2, 3**p);
    printf("endereço de p, i+2, i*3\n");
    return 0;
}
