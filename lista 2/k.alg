Algoritmo "equção do 2 grau"

Var
A, B, C : real
delta, x1, x2: real

Inicio
escreval("informe o valor de A")
leia(A)

se (A = 0) entao
   escreval("não existe raiz")
senao
     escreval("informe os valores de B e C")
     leia(B)
     leia(C)
     
      delta <- B^2 - 4*A*C
     escreval("o valor de delta", delta)
     se (delta < 0) entao
         escreval("Delta não esxiste")
     senao
          x1 <- (-B + raizq(delta))/(2 * A)
          x2 <- (-B - raizq(delta))/(2 * A)
          escreval("Delta = ", delta)
         escreval("Primeira raiz = ", x1)
         escreval("Segunda raiz = ", x2)
     fimse
fimse

Fimalgoritmo