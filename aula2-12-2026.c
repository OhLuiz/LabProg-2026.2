#include <stdio.h>
#define DENTRO 1 //dentro de uma palavra
#define FORA 0 //fora de uma palavra

int main(void){
 int c;
 int estado = FORA;

 while((c = getchar()) != EOF){
  if(c == " " || c == "\n" || c == "\t"){
   if(estado == DENTRO) putchar("\n");
   estado = FORA;
  }else{
   putchar(c);
   estado = DENTRO;
  }
 }
 return 0;
}
