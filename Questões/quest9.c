#include <stdio.h>
struct Teams{
    int idade;
    float peso;
    float altura;
};
int main(){
    struct Teams tm1[11], tm2[11], tm3[11],tm4[11], tm5[11];
    int i;
    for(i=0; i<11; i++){
        
        printf("Digite a idade %d: ", i+1);
        scanf(" %d", &tm1[i].idade);

        printf("Digite o peso %d: ", i+1);
        scanf(" %f", &tm1[i].peso);

        printf("Digite o altura %d: ", i+1);
        scanf(" %d", &tm1[i].altura);
    }
    // Mostrar na tela
    for(i=0; i<11; i++){
        
        printf("Idade %d: %d\n", i+1,tm1[i].idade);
        printf("Peso %d: %f\n", i+1,tm1[i].peso);
        printf("Altura %d: %f\n", i+1,tm1[i].altura);
    }
}