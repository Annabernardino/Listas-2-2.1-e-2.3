#include <stdio.h>

int main() {
    int n;

    printf("Digite um numero: ");
    scanf("%d", &n);

    if (n % 3 == 0 && n % 6 == 0) {
        printf("O numero e divisivel por 3 e por 6.\n");
    }
    else {
        printf("O numero nao e divisivel por 3 e por 6.\n");
    }

    return 0;
}