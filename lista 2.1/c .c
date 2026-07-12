#include <stdio.h>

int main() {
    int a, b, c;

    printf("Digite as tres pontuacoes: ");
    scanf("%d%d%d", &a, &b, &c);

    if (a >= b && a >= c) {
        printf("1 lugar: %d\n", a);

        if (b >= c) {
            printf("2 lugar: %d\n", b);
            printf("3 lugar: %d\n", c);
        }
        else {
            printf("2 lugar: %d\n", c);
            printf("3 lugar: %d\n", b);
        }
    }
    else {
        if (b >= a && b >= c) {
            printf("1 lugar: %d\n", b);

            if (a >= c) {
                printf("2 lugar: %d\n", a);
                printf("3 lugar: %d\n", c);
            }
            else {
                printf("2 lugar: %d\n", c);
                printf("3 lugar: %d\n", a);
            }
        }
        else {
            printf("1 lugar: %d\n", c);

            if (a >= b) {
                printf("2 lugar: %d\n", a);
                printf("3 lugar: %d\n", b);
            }
            else {
                printf("2 lugar: %d\n", b);
                printf("3 lugar: %d\n", a);
            }
        }
    }

    return 0;
}