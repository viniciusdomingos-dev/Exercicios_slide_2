//Faça um programa que leia números continuamente até que seja digitado 0. Ao final, o programa deve exibir a soma de todos os números lidos.




#include <stdio.h>

int main(){
 int num;
 int soma = 0;
 printf("Digite um valor (inteiro): ");
 scanf("%d", &num);
 
 while (num != 0){
  soma = (soma + num);
  printf("Digite outro valor: ");
  scanf("%d", &num);
   
 }
 
 printf("Soma total: %d", soma);

 return 0;


}
