#include <stdio.h>

int main (void){

 int n1;
 int n2;
 
 printf("Digite o valor de n1: ");
 scanf("%d", &n1);

 printf("Digite o valor de n2: ");
 scanf("%d", &n2);

 if (n1 > n2) {
  printf("Maior valor lido: %d\n", n1);	
 } 

 else if (n2 > n1) {
  printf("Maior valor lido: %d\n", n2);	
 } 

 else {
  printf("Os dois valores são iguais, correspondendo a: %d\n", n1);
 }

 return 0;

}