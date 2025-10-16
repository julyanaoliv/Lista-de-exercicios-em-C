#include <stdio.h>

int main(void){
    char caractere;
    int a, b;
    printf("Insira uma operação (+, -, *, /): ");
    scanf("%c", &caractere);
    printf("Insira dois números: ");
    scanf("%d %d", &a, &b);

    switch(caractere){
        case '+': printf("Soma: %d\n", a+b); break;
        case '-': printf("Subtração: %d\n", a-b); break;
        case '*': printf("Multiplicação: %d\n", a*b); break;
        case '/': printf("Divisão: %2.1f\n", (float)a/(float)b); break;
        default: printf("Operação inválida.\n");
    }
    return 0;

}
