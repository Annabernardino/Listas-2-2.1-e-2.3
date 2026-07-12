#include <stdio.h>

int main() {
    char l1, l2;

    printf("Digite a sigla do estado: ");
    scanf(" %c%c", &l1, &l2);

    if (l1 == 'S' && l2 == 'P')
        printf("Paulista\n");
    else
        if (l1 == 'M' && l2 == 'G')
            printf("Mineiro\n");
        else
            if (l1 == 'R' && l2 == 'S')
                printf("Gaucho\n");
            else
                if (l1 == 'R' && l2 == 'J')
                    printf("Carioca\n");
                else
                    printf("Estado nao cadastrado.\n");

    return 0;
}