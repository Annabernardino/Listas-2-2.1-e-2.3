#include <stdio.h>

int main(){
    int n1, n2, n3, n4, n5;
    int soma = 0, qtd =0;
    float media;
    
    printf("informe 5 notas ");
    scanf("%d %d %d %d %d", &n1, &n2, &n3, &n4, &n5);

    if (n1 % 2 != 0){
        soma += n1;
            qtd ++;
    }
    if (n3 % 2 != 0){
        soma += n2;
            qtd ++;
    }
    if (n3 % 2 != 0){
        soma += n3;
            qtd ++;
    }if (n4 % 2 != 0){
        soma += n4;
            qtd ++;
    }
    if (n5 % 2 != 0){
        soma += n5;
            qtd ++;
    }
     if (qtd > 0) {
        media = (float)soma / qtd;
        printf("Media dos impares = %.2f\n", media);
    } else {
        printf("Nao ha numeros impares.\n");
    }



    
    return 0;

}