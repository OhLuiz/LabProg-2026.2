//começo de funções
#include <stdio.h>

int pot(int, int);
int main(void){
 for (int i = 0; i<10; ++i){
  printf("%d %d %d",i, pot(2, i), pot (-3, i)); 
  printf("\n");
 }
 return 0;
}

int pot(int base, int n){
 //é necessário criar essa função pois não existe exponenciação em C
 int p = 1;
 for (int i = 1; i<=n; ++i){
  p = p*base;
 }
 return p;
}
char str1[] = "Uerj";
char str2[] = "Uerj";
//não tem como fazer str1 == str2, pois o C não entende strings, apenas caracteres, então uma string é
//vetor de caracteres
