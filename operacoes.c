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