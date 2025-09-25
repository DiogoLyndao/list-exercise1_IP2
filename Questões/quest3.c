#include <stdio.h>
int main(){
    int n, i, result;
    printf("Digite um número: ");
    scanf("%d", &n);
    printf("==== Tabuada de %d ====\n", n);
    for(i=1; i<11; i++){
        result = i * n;
        printf("%d * %d = %d\n", n, i, result);
    }
}