#include <stdio.h>

int main()
{
    int *pti;
    int veti[]={10,7,2,6,3};
    pti = veti;
    printf("Qual afirmativa é falsa?\n");
    printf("a. *pti é igual a 10 %s\n", (*pti == 10) ? "true" : "false");
    printf("b. *(pti+2) é igual a 2 %s\n", (*(pti+2) ==2) ? "true" : "false");
    printf("c. pti[4] é igual a 3  %s\n", (pti[4]==3) ? "true" : "false");
    printf("d. pti[1] é igual a 10 %s\n", (pti[1]==10) ? "true" : "false");
    printf("e. *(veti+3) é igual a 6 %s\n", (*(veti+3)==6) ? "true" : "false");
    printf("\n");
    printf("a. *pti retorna o primeiro elemento de veti, que é 10\n");
    printf("b. *(pti+2) == veti[2] == 2\n");
    printf("c. pti[4] aponta p/ vti[4] == 3\n");
    printf("d. pti[1] aponta para veti[1] == 7 %s\n");
    printf("e. *(veti+3) aponta para veti[3]==6 %s\n");
    return 0;
}
