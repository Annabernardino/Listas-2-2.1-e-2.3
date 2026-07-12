#include <stdio.h>
// fazer as medias do valor anterior, aumentar em porcentos 
// diminuicao 
int main(){
    float preco_atual, novo_preco;
    int media_mensal;

    printf("informe a media mensal\n");
    scanf("%d", &media_mensal);
    printf("informe o preco atual\n");
    scanf("%f", &preco_atual);

    if(media_mensal < 500 ||preco_atual < 300 ){
        novo_preco = preco_atual + (preco_atual * 0.10);
    } else if ((media_mensal >= 500 && media_mensal < 1200) || (preco_atual >= 30 && preco_atual < 80)) {
        novo_preco = preco_atual + (preco_atual * 0.15);
    }
    else if (media_mensal >= 1200 || media_mensal >= 80) {
        novo_preco = preco_atual - (preco_atual * 0.20);
    }
    printf("Novo preco: R$ %.2f\n", novo_preco);
    return 0;
}