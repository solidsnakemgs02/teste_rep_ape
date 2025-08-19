#include <stdio.h>


int main(){
   //Definição de valores  
   int valor_a;
   int valor_b; 
   int valor_c;
   int soma;

   printf("Digite o valor a:");
   scanf("%d",&valor_a);
   
   printf("Digite o valor b:");
   scanf("%d",&valor_b);
   
   printf("Digite o valor c:");
   scanf("%d",&valor_c);
   
   soma = valor_a + valor_b + valor_c;

   //Saida do valor
   printf("Minha soma e %d", soma);
   return 0;
}