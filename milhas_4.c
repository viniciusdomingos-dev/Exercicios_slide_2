#include <stdio.h>

int main(){
 
 double mph, kph;
 
 printf("A quantas milhas voce esta dirigindo? ");
 scanf("%lf", &mph);
 kph = mph * 1.6;
 

 if (kph < 80){
  printf("ACELERE!");
 } 


 else if (80 <= kph && kph <= 100){
  printf("MANTENHA!");
 }


 else {
  printf("DESACELERE!");
 }
 
 return 0;

}