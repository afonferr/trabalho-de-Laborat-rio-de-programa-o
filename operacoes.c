#include "operacoes.h"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>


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

// funcao que verifica qual o valor minimo do vetor 
int encontrarMinimo(int vetor[N]) {
    int minimo = vetor[0]; // atribui o primeiro elemento do vetor como o minimo para depois verificar correndo o resto se existe algum menor

    for (int i = 1; i < N; i++) { // corre o vetor todo para verificar se existe algum numero menor 
        if (vetor[i] < minimo) { // se, se verificar que existe um numero menor 
            minimo = vetor[i]; // atribuio o valor menor ao minimo 
        }
    }

    return minimo;
}

// funcao que calcula a subtracao da primeira metade de numeros do vetor com o da segunda metade
void subtrairMetades(int vetor[N], int resultado[N / 2]) {
    int metade = N / 2; // como  queremos dividir em o vetor em duas metades

    for (int i = 0; i < metade; i++) {
        resultado[i] = vetor[i] - vetor[i + metade]; // faz a subtracao do numero do vetor da primeira metade com o da segunda metade
      //o resultado sera entap um vetor com metade do tamanho do inicial 
    }
}

//funcao que  Devolve o vetor ordenado por ordem crescente dos seus valores simétricos
void simetricosOrdenadosCrescente(int vetor[N], int resultado[N]) {
    for (int i = 0; i < N; i++) { //ciclo for para poder correr todos os elementos do vetor inicial
        resultado[i] = -vetor[i]; // passagem de todos os elementos do vetor inicial para o seu simétrico 
    }

    for (int i = 0; i < N - 1; i++) { //ciclo for para correr os novos elementos do novo vetor 
        for (int j = 0; j < N - 1 - i; j++) {
            if (resultado[j] > resultado[j + 1]) { //serve para ordenar o novo vetor por ordem decrescente
                int temp = resultado[j]; //guarda o valor da posição j em temp.
                resultado[j] = resultado[j + 1]; //move o valor seguinte para a posição j.
                resultado[j + 1] = temp; //coloca o valor original (guardado em temp) na posição j + 1
            }
        }
    }
}

//funcao que calcula o produto interno dos dois vetores 
int calcularProdutoInterno(int vetor1[N], int vetor2[N]) {
    int produtoInterno = 0;

    for (int i = 0; i < N; i++) {
        produtoInterno += vetor1[i] * vetor2[i];
    }

    return produtoInterno;
}

//funcao que calcula o maximo divisor comum de pares consecutivos do vetor
int calcularMDC(int a, int b) {
    // Garante valores nao negativos caso o utilizador introduza numeros negativos
    if (a < 0) a = -a;// Converte 'a' para positivo caso seja negativo
    if (b < 0) b = -b;// Converte 'b' para positivo caso seja negativo 

    while (b != 0) {// Repete o algoritmo de Euclides enquanto o divisor 'b' for diferente de zero
        int resto = a % b;// Guarda o resto da divisao inteira de 'a' por 'b
        a = b;// Atualiza 'a' com o valor anterior de 'b'
        b = resto;// Atualiza 'b' com o resto calculado
    }

    return a;
}

void mdcParesSeguidos(int vetor[N], int resultado[N - 1]) {// Calcula o MDC de cada par de elementos consecutivos
    for (int i = 0; i < N - 1; i++) {// Percorre ate N - 2 para formar pares (vetor[i], vetor[i + 1])
        resultado[i] = calcularMDC(vetor[i], vetor[i + 1]);// Guarda o MDC do par atual no vetor resultado
    }
}

//funcao que gera um vetor aleatorio de 10 elementos e uma matriz 10x10 resultante do produto do vetor inicial com o vetor aleatorio
void gerarMatrizProdutoAleatorio(int vetorInicial[N], int vetorAleatorio[N], int matriz[N][N]) {
    for (int i = 0; i < N; i++) { // Percorre as 10 posicoes para preencher o vetor aleatorio
        vetorAleatorio[i] = (rand() % 10) + 1; // Gera um numero aleatorio entre 1 e 10
    }

    for (int i = 0; i < N; i++) { // Percorre as 10 linhas (elementos do vetor inicial)
        for (int j = 0; j < N; j++) { // Percorre as 10 colunas (elementos do vetor aleatorio)
            matriz[i][j] = vetorInicial[i] * vetorAleatorio[j]; // Calcula o produto do elemento i pelo elemento j
        }
    }
}

void calcularMatrizTransposta(int matriz[N][N], int transposta[N][N]) { // Calcula a matriz transposta de uma matriz 10x10
    for (int i = 0; i < N; i++) { // Percorre cada linha da matriz original
        for (int j = 0; j < N; j++) { // Percorre cada coluna da matriz original
            transposta[j][i] = matriz[i][j]; // Troca o indice da linha pelo da coluna
        }
    }
}