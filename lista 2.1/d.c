#include <stdio.h>

int main() {
    char l1, l2;

    printf("Digite a sigla do estado: ");
    scanf(" %c%c", &l1, &l2);

    if ((l1 == 'S' && l2 == 'P') ||
        (l1 == 'R' && l2 == 'J') ||
        (l1 == 'M' && l2 == 'G') ||
        (l1 == 'E' && l2 == 'S'))
    {
        printf("Regiao Sudeste\n");
    }
    else if ((l1 == 'P' && l2 == 'R') ||
             (l1 == 'S' && l2 == 'C') ||
             (l1 == 'R' && l2 == 'S'))
    {
        printf("Regiao Sul\n");
    }
    else if ((l1 == 'M' && l2 == 'T') ||
             (l1 == 'G' && l2 == 'O') ||
             (l1 == 'M' && l2 == 'S'))
    {
        printf("Regiao Centro-Oeste\n");
    }
    else
    {
        printf("Estado nao cadastrado.\n");
    }

    return 0;
}