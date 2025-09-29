#include <stdio.h>
int main(){
    float b, h, area;
    printf("Digite o valor da base: ");
    scanf("%f", &b);
    if(b <1){
        printf("Valor inválido!!\n\n");
        return 0;
    }
    printf("Valor da altura: ");
    scanf("%f", &h);
    if(h<1){
        printf("Valor inválido!");
        return 0;
    }
    area=(b*h)/2;
    printf("A área do triângulo eh: %.2f\n\n", area);
}