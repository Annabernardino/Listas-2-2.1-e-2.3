Algoritmo "exercicio_caminhao"

var
   
   cod_estado, cod_carga: inteiro
   peso_toneladas, peso_kg, preco_carga, valor_imposto, total: real

Inicio
  
   escreva("Digite o código do estado (1-5): ")
   leia(cod_estado)
   escreva("Digite o peso em toneladas: ")
   leia(peso_toneladas)
   escreva("Digite o código da carga (10-40): ")
   leia(cod_carga)

   
   peso_kg <- peso_toneladas * 1000

  
   se (cod_carga >= 10) e (cod_carga <= 20) entao
      preco_carga <- peso_kg * 100
   fimse
   se (cod_carga >= 21) e (cod_carga <= 30) entao
      preco_carga <- peso_kg * 250
   fimse
   se (cod_carga >= 31) e (cod_carga <= 40) entao
      preco_carga <- peso_kg * 340
   fimse

   
   se (cod_estado = 1) entao
      valor_imposto <- preco_carga * 0.35
   fimse
   se (cod_estado = 2) entao
      valor_imposto <- preco_carga * 0.25
   fimse
   se (cod_estado = 3) entao
      valor_imposto <- preco_carga * 0.15
   fimse
   se (cod_estado = 4) entao
      valor_imposto <- preco_carga * 0.05
   fimse
   se (cod_estado = 5) entao
      valor_imposto <- 0
   fimse

   
   total <- preco_carga + valor_imposto

   
   escreval("Peso em Kg: ", peso_kg)
   escreval("Preço da Carga: R$ ", preco_carga:1:2)
   escreval("Valor do Imposto: R$ ", valor_imposto:1:2)
   escreval("Valor Total: R$ ", total:1:2)

Fimalgoritmo