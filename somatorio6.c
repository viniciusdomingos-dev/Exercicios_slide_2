#include <stdio.h>

int main(){
 int n;
 int somatorio = 0;
 printf("Digite um valor n: ");
 scanf("%d", &n);
 
 while (n > 0){ //definimos assim pra que o numero diminua até 1, sem chegar em 0
  somatorio = (somatorio + (n*n)); 
  n = (n - 1);
 }
 
 printf("Somatorio com i ao quadrado. Resultado: %d", somatorio);
 
 return 0;
}