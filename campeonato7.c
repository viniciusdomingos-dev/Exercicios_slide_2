#include <stdio.h>

#define TOTAL_TIMES 3 // Troque por 20 para o campeonato completo

typedef struct {
 char nome[255];
 int vitorias;
 int empates;
 int derrotas;
 int pontos;

} Time;

int main(){
 Time atual, maior, menor;

 for (int i = 0; i < TOTAL_TIMES; i++){
  
  printf("Digite o nome do time %d: ", i + 1);
  scanf("%s", atual.nome);
  printf("Digite o numero de vitorias: ");
  scanf("%d", &atual.vitorias);
  printf("Digite o numero de empates: ");
  scanf("%d", &atual.empates);
  printf("Digite o numero de derrotas: ");
  scanf("%d", &atual.derrotas);
  
  atual.pontos = (atual.vitorias * 3) + atual.empates;
  
  if (i == 0){
   maior = atual; // o time inicial vira referência pros proximos times
   menor = atual;
  }
  
  else{
   
   if (atual.pontos > maior.pontos){
    maior = atual; //o time atual vira o maior, entao maior recebe toda a info do time atual
   }

   if (atual.pontos < menor.pontos){
    menor = atual;
   }

  
  }

}

printf("---Resultados---\n");
printf("Time de maior pontuacao: %s (%d pontos)\n", maior.nome, maior.pontos);
printf("Time de menor pontuacao: %s (%d pontos)\n", menor.nome, menor.pontos);


return 0;

}

