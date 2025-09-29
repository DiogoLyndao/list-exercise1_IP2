#include <stdio.h>
int main(){
    int p1, p2,i, soma;
    do{
        soma = 0;
        printf("Primeiro termo: ");
        scanf(" %d", &p1);
        printf("Segundo termo: ");
        scanf(" %d", &p2);
        for(i=p1; i<=p2; i++){
            soma+= i;
        }
        if(p1 < p2){
            printf("Soma dos números entre %d e %d eh: %d\n", p1, p2, soma);
        }
    }while(p1 < p2);
}