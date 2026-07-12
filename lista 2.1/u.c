#include <stdio.h>

int main() {
    int num;

    printf("Digite um numero: ");
    scanf("%d", &num);

    if (num % 10 == 0) {
        printf("O numero e divisivel por 10.\n");
    }
    else {
        if (num % 5 == 0) {
            printf("O numero e divisivel por 5.\n");
        }
        else {
            if (num % 2 == 0) {
                printf("O numero e divisivel por 2.\n");
            }
            else {
                printf("O numero nao e divisivel por 10, nem por 5 e nem por 2.\n");
            }
        }
    }

    return 0;
}