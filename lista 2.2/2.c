#include <stdio.h>

int main(){
float n1, n2, n3, n4, n5, aux;

scanf("%f %f %f %f %f", &n1, &n2, &n3, &n4, &n5);

if(n1 < 0 || n1 > 10 || n2 < 0 || n2 > 10 ||n3 < 0 || n3 > 10 ||n4 < 0 || n4 > 10 ||n5 < 0 || n5 > 10){
 printf("larga de ser burro, tu é formado e nao sabe oq e 5 notas entre 0 a 10"); 
} else {
    if (n1 > n2){
        aux = n1;
        n1 = n2;
        n2 = aux;
    }
    if (n1 > n3){
        aux = n1;
        n1 = n3;
        n3 = aux;
    }
    if (n1 > n4){
        aux = n1;
        n1 = n4;
        n4 = aux;
    }
    if (n1 > n5){
        aux = n1;
        n1 = n5;
        n5 = aux;
    }
// n2
    if (n2 > n3){
        aux = n2;
        n2 = n3;
        n3 = aux;
    }
    if (n2 > n4){
        aux = n2;
        n2 = n4;
        n4 = aux;
    }
    if (n2 > n5){
        aux = n2;
        n2 = n5;
        n5 = aux;
    }
    // n3
     if (n3 > n4){
        aux = n3;
        n3 = n4;
        n4= aux;
    }
     if (n3 > n5){
        aux = n3;
        n3 = n5;
        n5= aux;
    }
    // n4
    if (n4 > n5){
        aux = n4;
        n4 = n5;
        n5= aux;
    }
    printf("%.1f %.1f %.1f %.1f %.1f\n", n1, n2, n3, n4, n5);
}




    return 0;
}