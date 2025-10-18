#include <stdio.h>

int main()
{
    int V[]= {4, 2, 2, 8, 3, 3, 1}; // vetor a ser ordenado
    int maior=0; // variável que guarda o maior número do vetor
    int i, j; 

    for(i = 0; i < 7; i++) // laço para descobrir o maior número
    {
        if(V[i] > maior)
        {
            maior = V[i];
        }
    }

    int X[maior + 1]; 

    for(i = 0; i <= maior; i++) // zera tudo
    {
        X[i] = 0;
    }

    for(i = 0; i < 7; i++) // conta quantas vezes cada número aparece
    {
        X[V[i]]++;
    }

    for(i = 1; i <= maior; i++) // soma acumulada
    {
        X[i] = X[i] + X[i - 1];
    }


    int vetor_ordenado[7];

    for(i=6; i>=0; i--)
    {
        int valor = V[i];
        X[valor]--;                  
        int posicao = X[valor];      
        vetor_ordenado[posicao] = valor;   
    }

     printf("\nVetor ordenado: ");
    for(i = 0; i < 7; i++)
    {
        printf("|%d| ", vetor_ordenado[i]);
    }


   
    return 0;
}
