#include <stdio.h>

int main(){
    int idade;
     
    printf("indade do aluno:\n");
    scanf("%d", &idade);

    if (idade >= 5 && idade <= 7) {
        printf("Infantil A");
    }else if (idade >= 8 && idade <= 10)
    {
        printf("infantil B");
    }else if (idade >= 11 && idade <= 13)
    {
        printf("juvenil A");
    }else if (idade >= 14 && idade <= 17)
    {
        printf("juvenil B");
    }else if (idade >= 18)
    {
        printf("senior");
    } else{
        printf("idade nao permitida");
    }
    
    
    return 0;

}