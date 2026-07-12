#include <stdio.h>

int main(){

    int  z, w;
    float x, t, y;

    printf("informe o valor de w.\n");
    scanf("%d", &w);
    printf("informe o valor de z.\n");
    scanf("%d", &z);
    x = 0;
    t = 0;


    if (w > 0 || z < 7) {
        x = (5 * w + 1) / 3.0;
        t = 5 * z + 2;
    } else{
        x = 5 * z + 2;
        t = (5 * w + 1) / 3.0;
    }
    
    y = (7 * x * 2-3 * x - 8 * t) / (5 * (x + 1));

    printf("y = %.2f\n", y);

    
    return 0;

}