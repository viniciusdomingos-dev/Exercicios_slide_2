#include <stdio.h>

int main(){
 int n1, n2;
 
 printf("Digite o valor de n1: ");
 scanf("%d", &n1);
 printf("Digite o valor de n2: ");
 scanf("%d", &n2);
 
 if (n1 < n2){
  for (int i = n1 + 1; i < n2; i++){
   printf("%d\n", i);
  }
 }
 
 else if (n1 > n2){
  for (int i = n2 + 1; i < n1; i++){
   printf("%d\n", i);
  }
 }
 
 else{
  printf("Nao ha numeros entre eles.");
 }

return 0;


}