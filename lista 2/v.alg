Algoritmo "saldo medio "

Var
n, cretido: real

Inicio
escreval("informe o salario medio")
leia(n)

se(n >= 0) e (n <= 200) entao
    escreval("nenhum credito")
fimse
se(n >= 201) e (n <= 400) entao
   cretido<- n * 0.20
    escreval("o valor do saldo medio:", cretido)
fimse
se(n >= 401) e (n <= 600) entao
   cretido <- n * 0.30
    escreval("o valor do saldo medio:", cretido)
fimse
se(n >= 601) entao
    cretido <- n * 0.40
    escreval("o valor do saldo medio:", cretido)
fimse


Fimalgoritmo