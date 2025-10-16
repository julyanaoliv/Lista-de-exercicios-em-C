/*Implemente uma função que calcule as raízes de uma equação do segundo grau, do
tipo ax2 + bx + c = 0. Observação: para o cálculo da raiz quadrada de um número, utilize
a função sqrt. Consulte a documentação de como usá-la no programa. */

#include <stdio.h>
#include <math.h>

int main(void){
    double a, b, c;
    scanf("%lf %lf %lf", &a, &b, &c); /* recebe os valores de a b c */

    double delta = sqrt((b*b) - (4* a* c)); /* calcula o delta separadamente */

    double x1 = (-b + delta)/ (2*a);
    double x2 = (-b - delta)/ (2*a); /*calcula x1 e x2 */

    printf("X1 = %1.1lf\nX2 = %1.1lf", x1, x2);

    return 0;
}
