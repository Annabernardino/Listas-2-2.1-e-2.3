#include <stdio.h>

int main(){
    float a, b, c;
    
    printf("informe os lados dos triangulos");
    scanf("%f %f %f", &a, &b, &c);

    if(a < b + c && b < a + c && c < a + b){
        printf("os valores formam um triangulo\n");

        if(a == b && b == c){
            printf("triangulo equilatero.\n");
        } else if(a == b || a == c || b ==c){
            printf("triangulo isosceles.\n");
        } else {
            printf("triangulo escaleno.\n");
        }
    } else{

        printf("os valores nao formam um triangulo.\n");
    }
    
    return 0;

}