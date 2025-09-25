/*
5. Fa ca um programa que leia o numero N que indica quantos valores inteiros e positivos devem
ser lidos. Para cada n ́umero lido, mostre uma tabela contendo o valor lido e o fatorial desse valor.
*/
#include <stdio.h>
int main(){
    int n, num, i, fat, j;
    printf("Números a serem lidos: ");
    scanf("%d", &n);
    for(i=0; i<n; i++){
        printf("Valor %d: ", i+1);
        scanf("%d", &num);
        fat=1;
        for(j=num; j>0; j--){
            fat *= j;
        }
        printf("\tNúmero %d e seu fatorial eh: %d\n", num, fat);

    } 
}