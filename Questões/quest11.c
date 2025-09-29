#include <stdio.h>
int main(){
    int num[10], i, par=0, impar=0;
    for(i=0; i<10; i++){
        printf("Insira os números: ");
        scanf("%d", &num[i]);
        if(num[i] % 2 == 0){
            par += num[i];
        }
        else{
            impar+=num[i];
        }
    }
    printf("Soma dos números pares: %d\n", par);
    printf("Soma dos números impares: %d\n", impar);
}