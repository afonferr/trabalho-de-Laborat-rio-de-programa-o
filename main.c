#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h> // Necessario para usar strcmp na flag --help

#include "operacoes.h"
#define N 10


// Função que pede ao utilizador 10 numeros inteiros entre -10 e 12.
// Guarda os numeros num vetor de 10 posições (sao 10 elementos).
// Verifica se os numeros são válidos e imprime os numeros escolhidos no final. (validação de entrada)



int main(int argc, char *argv[]) //// Recebe os argumentos passados na linha de comandos
                // int indica que a função devolve um inteiro. 
                
{
    if (argc > 1 && strcmp(argv[1], "--help") == 0) { // Verifica se o utilizador executou com --help
        mostrarAjuda(); // Mostra a pagina de ajuda
        return 0; // Sai logo do programa sem pedir o vetor inicial nem abrir o menu
    }

    (void)argc; // Evita aviso de parametro nao utilizado quando nao ha argumentos // void indica que a função não recebe argumentos.
    (void)argv; // Evita aviso de parametro nao utilizado quando nao ha argumentos

    int vetor[10]; // Posições de 0 a 9. O vetor tem 10 posições, mas a contagem começa em 0.
    int segundoVetor[N]; // Declara o segundo vetor para opcao 8
    int matrizProduto[N][N]; // Guarda a matriz 10x10 para poder ser usada tambem na opcao 11
    int matrizGerada = 0;    // 0 = ainda nao foi gerada; 1 = ja foi gerada
    
    
    for (int i = 0; i < 10; i++) // Loop dos 10 elementos do vetor.

    {

        int lidos; // lidos indica quantos valores foram lidos com sucesso. Se for diferente de 1, significa que houve um erro na leitura.


        do { 
         // do ... while é um loop que verifica a condição. 
        // Repete o pedido para a mesma posição até obter um valor válido.

            printf("Escolhe um numero (%d/10): ", i + 1);

            lidos = scanf("%d", &vetor[i]);

            // %d indica que queres ler um inteiro.
            // &vetor[i] indica que queres ler o valor para a posição i do vetor.


            // Termina se já não houver mais dados para ler (EOF).

            if (lidos == EOF) // EOF significa End of the File. 
            {
                return 0;
            }
            
            // Descarta o resto da linha para que a próxima leitura comece com uma resposta nova. ( para situações como 2.5 = 2 e com letras)
           
            int c = getchar(); // c é uma variavel auxilidar

            while (c != '\n' && c != EOF) // Enquanto c for diferente de \n e EOF, continua a ler.
            {
                c = getchar(); // Lê o próximo char.
            }


            // Verifica se o valor lido é válido. Se não for, pede novamente.

            if (lidos != 1 || vetor[i] < -10 || vetor[i] > 12) // != significa diferente.
            {
                printf("Numero invalido. Escolhe um numero inteiro entre -10 e 12.\n");
            }

        } while (lidos != 1 || vetor[i] < -10 || vetor[i] > 12); // So aceita numeros entre -10 e 12.


    }

    // Mostra a lista de numeros escolhidos pelo utilizador no final.

    printf("\nNumeros escolhidos: {"); 

    for (int i = 0; i < 10; i++) // Loop de 0 a 9
    {
        printf("%d", vetor[i]);

        if (i < 9) // Se não for o último elemento, adiciona uma vírgula.
        {
            printf(", ");
        }
    }

    printf("}\n"); // Fecha o conjunto dos numeros escolhidos.



    // Acaba aqui a seleção inicial dos 10 numeros inteiros.
    //Começa o menu das operações estatísticas.


    int opcao; // Variavel para guardar a opção escolhida pelo utilizador.

    do {
    

        printf("\n\n ---------------- [ Menu ]---------------- \n");
        printf("\n1  - Somar os valores divisiveis por 3\n");
        printf("2  - Calculo do cubo de primeiro e ultimo elementos no vetor\n");
        printf("3  - Construcao de uma matriz 10 por 10\n");
        printf("4  - Identificacao do minimo de todos os elementos do vetor\n");
        printf("5  - Calculo da subtraca o da primeira metade dos elementos no vetor com os da segunda metade \n");
        printf("6  - Devolucao do vetor ordenado por ordem crescente dos seus valores simetricos \n");
        printf("7  - Ajuda");
        printf("\n\n------------- [ Funcionalidades avancadas ]------------- \n");
        printf("8  - Produto interno com novo vetor\n");
        printf("9  - Maximo divisor comum de pares consecutivos\n");
        printf("10 - Geracao de vetor aleatorio 1x10 e matriz 10x10 resultante do produto\n");
        printf("11 - Calculo e apresentacao da matriz transposta do ponto anterior\n");
        printf("0  - Sair\n\n");


        // Seleçao da opção do utilizador.

        printf("Escolhe uma opcao: ");

        int lidos = scanf("%d", &opcao); 

        if (lidos == EOF)
        {
            return 0;
        }

        int c = getchar();
        while (c != '\n' && c != EOF)
        {
            c = getchar();
        }


        if (lidos == 1) 
        // Se a leitura foi bem sucedida, verifica a opção escolhida.
        { 
              // Se a opção escolhida for 1, chama a função que soma os valores divisíveis por 3 do vetor.
            if (opcao == 1)
            {
                
                int soma = somarMultiplosDeTres(vetor); // Chama a função que soma os valores divisíveis por 3 do vetor.
                printf("A soma dos valores divisiveis por 3 e: %d\n", soma);
            }
            //se a opcao escolhida for 2, chama a funcao que faz o cubo do primeiro e do ultimo elemento do vetor
            else if (opcao == 2)
             {
                int cuboPrimeiro, cuboUltimo;
                calcularCubosExtremos(vetor, &cuboPrimeiro, &cuboUltimo);
                
                printf("Cubo do primeiro elemento (%d): %d\n", vetor[0], cuboPrimeiro);
                printf("Cubo do ultimo elemento (%d): %d\n", vetor[9], cuboUltimo);
             }
             //se a opcao escolhida for 3, chama a funcao que construi a matriz 10por10
             else if (opcao == 3)
                {
                    int matriz[N][N];
                // chamada da funcao que contruira a matriz
                    construirMatrizPermutacoes(vetor, matriz);
                    // demostracao da matriz para o utilizador
                    printf("\nMatriz 10x10 de permutacoes:\n");
                    //ciclo for para consgeuir escrever a matriz 
                        for (int i = 0; i < N; i++) {
                            for (int j = 0; j < N; j++) {
                                printf("%4d ", matriz[i][j]);
                                }
                        printf("\n");
                        }
                }
             // se a opcao 4 for escolhida, chama a funcao que verifical qual o nº minimo do vetor    
             else if(opcao == 4)
             {
                int min;
                min = encontrarMinimo(vetor);
                printf("\nO elemento minimo do vetor e: %d\n", min);
             }
             //se a opcao escolhida for 5, chama a funcao que calculara o resultado da subtracao da primeira metade dos numeros do vetor com os da segunda metade  
             else if(opcao == 5)
             {
                int resultado[N / 2]; //declaracao de que o nosso vetor resultado sera inteiro e vai ter metade dos elementos do vetor inicial

                subtrairMetades(vetor, resultado); // chamada da funcao que calcula o vetor resutado da subtracao da primeira metade dos numeros do vetor inicial com os da segunda metade

                printf("\nSubtracao da primeira metade com a segunda:\n");
                printf("Vetor Resultado{");
                for (int i = 0; i < N / 2; i++) { //ciclo que escrevera todos os elementos do nosso novo vetor
                     printf("%d ", resultado[i]);
                    }
                printf("}");
                printf("\n");
             }
             else if (opcao == 6)
             {
                int resultado[N];// Cria o vetor de 10 posicoes para guardar os simetricos ordenados

                simetricosOrdenadosCrescente(vetor, resultado);// Calcula os simetricos e ordena por ordem crescente

                printf("\nVetor ordenado por ordem crescente dos valores simetricos:\n");// Mostra o titulo do resultado
                printf("{");
                for (int i = 0; i < N; i++) { // Percorre todos os elementos do vetor ordenado
                    printf("%d ", resultado[i]); // Imprime cada elemento na mesma linha
                }
                printf ("}");
                printf("\n");
            
             }
             else if (opcao == 7) //se a opçao escolhida for 7, chama a funcao que mostra a pagina de ajuda
             {
                mostrarAjuda(); // Apresenta a pagina de ajuda dentro do programa
             }

             else if (opcao == 8 ) // Se a opção for 8 e o segundo vetor ainda não foi criado
             {
                
                 printf("\n--- Introduza os valores para o segundo vetor ---\n"); 
                    for (int i = 0; i < N; i++) //ciclo for para criar o segundo vetor
                    {
                        printf("Escolhe um numero (%d/%d): ", i + 1, N);
                        scanf("%d", &segundoVetor[i]);
                    }
                    printf("\n Numeros escolhidos 2 vetor: {"); 

                    for (int i = 0; i < 10; i++) // Loop de 0 a 9 //ciclo for para mostrar o segundo vetor
                    {
                        printf("%d", segundoVetor[i]);
                        printf(",");
                    }
                    printf ("} \n\n");

                // Limpa o '\n' que fica no buffer apos o ultimo scanf do segundo vetor
                int ch = getchar();
                 while (ch != '\n' && ch != EOF)
                {
                    ch = getchar();
                }
                
                int prodInterno = calcularProdutoInterno(vetor, segundoVetor); // chama a funcao que calcula o produto interno dos dois vetors
                printf("O produto interno entre os dois vetores e: %d\n", prodInterno); //mostra o resultado dos dois produtos internos
             }

            // Se a opção for 9, calcula o máximo dividor comum (MDC) de cada dois números consecutivos do vetor e imprime o resultado.
             else if (opcao == 9)
             {
                int resultado[N - 1]; // Guarda os 9 valores de MDC dos pares consecutivos

                mdcParesSeguidos(vetor, resultado); // Calcula o MDC entre vetor[i] e vetor[i + 1]

                printf("\nMaximo divisor comum de cada dois numeros seguidos:\n");
                for (int i = 0; i < N - 1; i++) {
                    printf("MDC(%d, %d) = %d\n", vetor[i], vetor[i + 1], resultado[i]);
                }
             }
            else if (opcao == 10)
            {
                srand(time(NULL)); // Inicializa o gerador de numeros aleatorios com a hora atual
                int vetorAleatorio[N]; // Declara o vetor 1x10 que vai armazenar os valores aleatorios gerados

                gerarMatrizProdutoAleatorio(vetor, vetorAleatorio, matrizProduto); // Gera o vetor aleatorio e calcula a matriz 10x10 do produto
                matrizGerada = 1; // Assinala que a matriz ja foi criada para ficar disponivel na opcao 11

                printf("\nVetor aleatorio gerado: {"); // Abre a apresentacao do vetor aleatorio em formato de conjunto
                for (int i = 0; i < N; i++) { // Percorre todos os elementos do vetor aleatorio (0 a N - 1)
                    printf("%d", vetorAleatorio[i]); // Imprime o elemento atual do vetor aleatorio
                    if (i < N - 1) { // Verifica se nao e o ultimo elemento antes de escrever o separador
                        printf(", "); // Coloca virgula e espaco entre os elementos
                    }
                }
                 printf("}\n"); // Fecha o conjunto com chaveta e muda de linha

                printf("\nMatriz 10x10 resultante do produto:\n"); // Escreve o titulo antes de mostrar a matriz
                for (int i = 0; i < N; i++) { // Percorre cada linha da matriz 10x10
                    for (int j = 0; j < N; j++) { // Percorre cada coluna da linha atual
                        printf("%4d ", matrizProduto[i][j]); // Imprime o valor da celula alinhado a 4 caracteres
                    }
                    printf("\n"); // Salta para a linha seguinte apos imprimir uma linha completa
                }
            }
            
            else if (opcao == 11)
            {
                if (!matrizGerada) { // Verifica se a matriz do ponto anterior (opcao 10) ja foi gerada
                     printf("\nAviso: Primeiro precisa de executar a opcao 10 para gerar a matriz!\n"); // Informa o utilizador caso ainda nao tenha gerado a matriz
                } 
                else {
                    int transposta[N][N]; // Declara a matriz 10x10 que vai guardar o resultado transposto

                    calcularMatrizTransposta(matrizProduto, transposta); // Calcula a transposta a partir da matrizProduto

                    printf("\nMatriz transposta 10x10:\n"); // Escreve o titulo da matriz transposta
                        for (int i = 0; i < N; i++) { // Percorre cada linha da matriz transposta
                            for (int j = 0; j < N; j++) { // Percorre cada coluna da matriz transposta
                                printf("%4d ", transposta[i][j]); // Imprime cada elemento alinhado a 4 caracteres
                            }
                            printf("\n"); // Salta para a linha seguinte apos imprimir uma linha completa
                        }
                }
            }    

            // Se a opcao for diferente de 0, mostra uma mensagem de erro.
            else if (opcao != 0)
            {
                printf("Opcao invalida.\n");
            }
        }
        
        else
        {
            printf("Opcao invalida.\n");
            opcao = -1; // Para forçar a repetição do menu.
        }
    
    } while (opcao != 0); // Continua a mostrar o menu enquanto a opção escolhida for diferente de 0.

    return 0;
}
