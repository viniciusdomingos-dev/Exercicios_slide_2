#include <stdio.h>

int main(){

 double preco, conv;

 printf("Digite o preco do celular: $");
 scanf("%lf", &preco);
 conv = preco * 3.17;

 if (conv <= 1000) {
  printf("Bom negocio! Custo: %.2lf", conv); 
 }

 else {
  printf("Mau negocio! Custo: %.2lf", conv);
 }
 
 return 0;
 
}