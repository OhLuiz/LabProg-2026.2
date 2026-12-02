#include <stdio.h>
#define MAXLINHA 1000

int lelinha(char linha[], int maxLinha);
int conta(char linha[]);
void copia(char, char);

//imprime o maior valor de entrada
int main(void){
 int tam;
 int max = 0;
 char linha [MAXLINHA];
 char maior [MAXLINHA];
 while ((tam = lelinha (linha, MAXLINHA)) >0){
  //terminar aqui
 }
}

//modificar esse para que ele escrevesse o máximo de caracteres possível da linha e mostrasse qual é a maior linha             
int lelinha (char s[], int lim){
 int c,i;
//fazer a conta aqui
 //como eu conto?
 //
//modificar para ele entender mesmo com o limite maior, como ele vai perceber isso? Eu precisaria criar um conta?
 for(i=0; i< lim-1 && (c = getchar()) != '\n' && c != EOF; ++1){
  s[i] = c;
 }
 if (c =='\n'){
  s[i] = c;
  ++i;
 }
 s[i] = '\0';
 return i
}

void copia (char para[], char de[]){
 int i = 0;
 while ((para[i] = de[i]) != '\0'){
  i = i + 1;
 }
 return de[];
}
