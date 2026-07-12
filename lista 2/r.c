#include <stdio.h>

int main(){
    int n, dobro, triplo;

    printf("informe um numero:\n");
    scanf("%d", &n);

    if ( n % 2 == 0)
    {
       dobro = n * 2;
       printf("dobro = %d", dobro);
    } else{
        triplo = n * 3;
        printf("triplo = %d", triplo);
    }
    


    
    return 0;

}