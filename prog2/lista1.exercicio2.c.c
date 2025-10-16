#include <stdio.h>

int main(void){
    int v1, v2, v3;
    float media;
    printf("Digite 3 valores: ");
    scanf("%d %d %d", &v1, &v2, &v3);
    media = (v1 + v2 + v3)/3.0;

    printf("Maior valor: ");
    if((v1 >= v2) && (v1 >= v3)){
        printf("%d\n", v1);
    } else {
        if((v2 >= v1) && (v2>= v3)){
            printf("%d\n", v2);
            }else {
                printf("%d\n",v3);}
    }
    printf("Menor valor: ");
    if ((v1<=v2) && (v1<= v3)){
        printf("%d\n", v1);
    } else {if ((v2 <= v1) && (v2 <= v3)){
        printf("%d\n", v2);
    } else{
        printf("%d\n", v3);
            }
        }
    printf("Media: %2.1f\n", media);
    printf("Pares: ");
    if (v1%2==0) {printf("%d ",v1);}
    if (v2%2==0) {printf("%d ",v2);}
    if (v3%2==0) {printf("%d", v3);}
    printf("\n");
    return 0;
}

