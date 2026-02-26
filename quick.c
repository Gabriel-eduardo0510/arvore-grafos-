#include <stdio.h>
#include <time.h>

#define TAM 100   // Define o tamanho do vetor

// Função para mostrar os elementos do vetor
void printArray(int arr[], int n){
    for(int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

// Função que realiza a partição do vetor
// Escolhe o último elemento como pivô
// e organiza os menores à esquerda e maiores à direita
int particao(int arr[], int inicio, int fim){

    int pivo = arr[fim];
    int i = inicio - 1;
    int temp;

    for(int j = inicio; j < fim; j++){

        if(arr[j] < pivo){
            i++;

            // Troca arr[i] com arr[j]
            temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }

    // Coloca o pivô na posição correta
    temp = arr[i + 1];
    arr[i + 1] = arr[fim];
    arr[fim] = temp;

    return i + 1;
}

// Algoritmo Quick Sort (Dividir e Conquistar)
// Divide o vetor com base no pivô e ordena recursivamente
void quickSort(int arr[], int inicio, int fim){

    if(inicio < fim){

        int posicaoPivo = particao(arr, inicio, fim);

        // Ordena a parte esquerda do pivô
        quickSort(arr, inicio, posicaoPivo - 1);

        // Ordena a parte direita do pivô
        quickSort(arr, posicaoPivo + 1, fim);
    }
}

int main(){

    int arr[TAM];

    // Preenchendo o vetor em ordem decrescente
    // (situação interessante para analisar desempenho)
    for(int i = 0; i < TAM; i++){
        arr[i] = TAM - i;
    }

    printf("Vetor antes da ordenacao:\n");
    printArray(arr, TAM);

    clock_t inicio = clock();

    // Chamada do Quick Sort
    quickSort(arr, 0, TAM - 1);

    clock_t fim = clock();

    printf("\nVetor apos a ordenacao:\n");
    printArray(arr, TAM);

    double tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;
    printf("\nTempo de execucao: %f segundos\n", tempo);

    return 0;
}