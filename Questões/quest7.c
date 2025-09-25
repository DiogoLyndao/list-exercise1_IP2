#include <stdio.h>
int main(){
    int n, i, vet[3]={2,7,3}, mult[3]={2,3,4}, cont=0;
    printf("Insira os termos: ");
    scanf("%d", &n);
    for(i=0; i<n; i++){
        printf(" %d,", vet[cont]);
        vet[cont] = vet[cont]*mult[cont];
        cont++;
        if(cont == 3){
            cont = 0;
        }
    }
    printf("\n\n");
}