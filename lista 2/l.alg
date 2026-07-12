Algoritmo "soma dos pares"

Var
   n1, n2, n3, n4, soma : inteiro

Inicio

   soma <- 0


   leia(n1)
   leia(n2)
   leia(n3)
   leia(n4)

   se (n1 mod 2 = 0) entao
      soma <- soma + n1
   fimse

   se (n2 mod 2 = 0) entao
      soma <- soma + n2
   fimse

   se (n3 mod 2 = 0) entao
      soma <- soma + n3
   fimse

   se (n4 mod 2 = 0) entao
      soma <- soma + n4
   fimse

   escreval("A soma dos numeros pares e: ", soma)

Fimalgoritmo