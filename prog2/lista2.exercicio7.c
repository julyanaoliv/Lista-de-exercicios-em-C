#include <stdio.h>

int main()
{
    float horas, valor, total;
    printf("Insira as horas trabalhadas: ");
    scanf("%f", &horas);
    printf("Insira o valor por hora: ");
    scanf("%f", &valor);

    if (horas <= 40) {total = horas*valor;} /* valor sem acrescimo */
     else if (horas <= 60) {total = (40*valor) + ((horas-40)*(valor*1.5));} /* acrescimo de 0.5 no intervalo 40 - 60*/
        else { total = (valor * 40) + (valor*1.5 * 20) + (valor*2 *(horas-60));}  /* acrescimo de 0.5 em 40 - 60 e de 1 em 60+ */

    printf("RS%1.2f", total);

    return 0;
}
