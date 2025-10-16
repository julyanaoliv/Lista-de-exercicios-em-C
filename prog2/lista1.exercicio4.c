/* lista1 - exercicio 4 */

#include <stdio.h>

float med(float p1, float p2, float p3); /* protototipo da funcao do calculo da media */

int main(void)
{
    float prova1, prova2, prova3, media;  /* define variaveis em float para as notas das provas e a media */

    do {  /* repete o input ate que o usuario insira uma nota valida */
        printf("Insira o valor das tres provas separados por espaço ( 0.0 - 10.0 ): ");
        scanf("%f %f %f", &prova1, &prova2, &prova3);
    } while ( ((prova1 < 0) || (prova1 > 10.0)) ||
              ((prova2 < 0) || (prova2 > 10.0)) ||  /* confere se as notas sao  0 <= nota >= 10 */
              ((prova3 < 0) || (prova3 > 10.0)));

    media = med(prova1, prova2, prova3); /* chama a funcao da media */

    /* aprovado >= 6 ; vs >= 4 ; reprovado <  4*/
    if (media >= 6){
        printf("Aluno Aprovado!");
    } else if (media >= 4){
        printf("Aluno em VS!");
        } else printf("Aluno Reprovado!");
    return 0;
}

float med(float p1, float p2, float p3)
{
    float a = (p1 + p2 + p3)/3;
    return a; /* retorna o valor da media em uma variavel */
}
