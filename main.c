#include <stdio.h>

int main()
{
    int i, vetor[5];
    int soma = 0;


    for (i = 0; i < 5; i++)
    {
      
        printf("Insira 5 valores inteiros %d:", i);

        scanf("%d", &vetor[i]);

               soma += vetor[i]; 
    }    
  
  printf("\n A soma de todos os valores é: %d\n", soma);

    return 0;
}     