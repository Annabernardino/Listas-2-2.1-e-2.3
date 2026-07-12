#include <stdio.h>

int main() {
    float compra, numeroSorte;
    int anoNascimento, anoAtual, idade;

    printf("Digite o valor da compra: R$ ");
    scanf("%f", &compra);

    printf("Digite o ano de nascimento: ");
    scanf("%d", &anoNascimento);

    printf("Digite o ano atual: ");
    scanf("%d", &anoAtual);

    idade = anoAtual - anoNascimento;

    if (compra < 500) {
        numeroSorte = 5000 - (compra * idade);
    }
    else {
        if (compra > 500) {
            numeroSorte = 50000 - (compra * idade);
        }
        else {
            numeroSorte = idade * idade;
        }
    }

    printf("Idade: %d anos\n", idade);
    printf("Numero da sorte: %.2f\n", numeroSorte);

    return 0;
}