//proteção contra inclusões repetidas

#ifndef LP_98B2DC_OPERACOES_H
#define LP_98B2DC_OPERACOES_H

// As declarações das funções vão aqui.


int somarMultiplosDeTres(const int vetor[10]); // Declaração da função que soma os valores divisíveis por 3.

//O primeiro int indica o tipo de retorno da função (neste caso, um inteiro).
//O nome da função é somarMultiplosDeTres.
// const int vetor[10] indica que a função recebe o vetor de inteiros e só vai ler os seus valores.

// Calcula o cubo do primeiro (posição 0) e do último (posição 9) elemento do vetor.
void calcularCubosExtremos(const int vetor[10], int *cuboPrimeiro, int *cuboUltimo);

//contrucao de matriz 10por10
#define N 10
void construirMatrizPermutacoes(int vetor[N], int matriz[N][N]);

//encontra o valor minimo do vetor
int encontrarMinimo(int vetor[N]);

//calcula a subtracao da primeira metade de numeros do vetor com a segunda metade
void subtrairMetades(int vetor[N], int resultado[N / 2]);

//funcao que  Devolve o vetor ordenado por ordem crescente dos seus valores simétricos
void simetricosOrdenadosCrescente(int vetor[N], int resultado[N]);

//funcao que calcula o produto interno dos dois vetores
int calcularProdutoInterno(int vetor1[N], int vetor2[N]);

//funçoes precisas para calcular o maximo divisor comum (MDC) de dois numeros inteiros consecutivos do vetor, e guardar o resultado 
int calcularMDC(int a, int b);
void mdcParesSeguidos(int vetor[N], int resultado[N - 1]);

//funcao que gera um vetor aleatorio de 10 elementos e uma matriz 10x10 resultante do produto do vetor inicial com o vetor aleatorio
void gerarMatrizProdutoAleatorio(int vetorInicial[N], int vetorAleatorio[N], int matriz[N][N]);

// Prototipo da funcao que calcula a transposta
void calcularMatrizTransposta(int matriz[N][N], int transposta[N][N]);

// Declara a funcao que apresenta a pagina de ajuda
void mostrarAjuda(void); 

#endif
