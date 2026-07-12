#include <stdio.h>

int main() {
    int anoNasc, anoAtual, idade, opcao;

    printf("Digite o ano de nascimento: ");
    scanf("%d", &anoNasc);

    printf("Digite o ano atual: ");
    scanf("%d", &anoAtual);

    idade = anoAtual - anoNasc;

    printf("\n1 - ANOS\n");
    printf("2 - MESES\n");
    printf("3 - DIAS\n");
    printf("4 - SEMANAS\n");
    printf("Escolha uma opcao: ");
    scanf("%d", &opcao);

    if (opcao == 1)
        printf("Idade: %d anos\n", idade);
    else
        if (opcao == 2)
            printf("Idade: %d meses\n", idade * 12);
        else
            if (opcao == 3)
                printf("Idade: %d dias\n", idade * 365);
            else
                if (opcao == 4)
                    printf("Idade: %d semanas\n", idade * 52);
                else
                    printf("Opcao invalida!\n");

    return 0;
}