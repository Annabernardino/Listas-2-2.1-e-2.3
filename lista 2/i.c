#include <stdio.h>

int main(){

    int n;

    scanf("%d", &n);

    if (n % 2 == 0){
       printf("Numero e par %d\n", n); 
    } else{
        printf("numeros e impar %d\n", n);
    }
    

    return 0;
}