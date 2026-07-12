Algoritmo "auxiliar"

Var
A, b, auxA, auxB:inteiro

Inicio
leia(a)
leia(b)
 se (a > 0) e (b >0) entao
    auxA <- a
    auxB <- b
    b <- auxA
    a <- auxB

    escreval(a, auxA)
    escreval(b, auxB)
 senao
    escreval ("apenas para valoes maiores que ZERO")
 fimse


Fimalgoritmo