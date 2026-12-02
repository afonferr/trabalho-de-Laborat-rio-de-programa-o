#include "operacoes.h"


// Função que soma os valores divisíveis por 3 de um vetor de 10 elementos.
int somarMultiplosDeTres(const int vetor[10])
{
    int soma = 0; // Variavel para guardar a soma dos valores divisiveis por 3.

    for (int i = 0; i < 10; i++) // Loop de 0 a 9 (para percorrer as dez posiçoes)
            {
                if (vetor[i] % 3 == 0) // Se o valor for divisivel por 3, adiciona à soma.
                                       // % dá o resto da divisão. Se o resto for 0, significa que é divisivel.
                {
                    soma += vetor[i]; // soma = soma + vetor[i]
                }
            }


    return soma;
}


// Função que calcula o cubo do primeiro e do último elemento do vetor.
void calcularCubosExtremos(const int vetor[10], int *cuboPrimeiro, int *cuboUltimo)
{
    *cuboPrimeiro = vetor[0] * vetor[0] * vetor[0];
    *cuboUltimo = vetor[9] * vetor[9] * vetor[9];
}

//funcao para construir a matriz de 10 por 10 com a primeira linha a ver o vetor original e o resto com premutacoes
#define N 10
void construirMatrizPermutacoes(int vetor[N], int matriz[N][N]) {
    for (int i = 0; i < N; i++) { // serve para conseguirmos ter as 10 linhas 
        for (int j = 0; j < N; j++) { // serve para conseguirmos obter as 10 colunas 
            matriz[i][j] = vetor[(j + i) % N]; //pega no vetor original, e descoloca-o de forma circular para obter permutacoes entre linhas
        }
    }
}