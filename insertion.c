#include <stdio.h>
#include <time.h>

#define TAM 100  // Define o tamanho do vetor

// Função para imprimir o vetor
void printArray(int arr[], int n){
    for(int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

// Algoritmo Insertion Sort
// Ordena o vetor utilizando o método da inserção
void insertionSort(int arr[], int n){
    int i, j, chave;

    // Percorre o vetor a partir do segundo elemento
    for(i = 1; i < n; i++) {

        chave = arr[i];      // Elemento atual que será inserido na posição correta
        j = i - 1;

        // Move os elementos maiores que a chave
        // para uma posição à frente
        while(j >= 0 && arr[j] > chave){
            arr[j + 1] = arr[j];
            j--;
        }

        // Insere a chave na posição correta
        arr[j + 1] = chave;
    }
}

int main() {

    int arr[TAM];

    // Preenchendo o vetor em ordem decrescente
    // (pior caso para o Insertion Sort)
    for(int i = 0; i < TAM; i++){
        arr[i] = TAM - i;
    }

    printf("Vetor antes da ordenacao:\n");
    printArray(arr, TAM);

    // Marca o tempo inicial
    clock_t inicio = clock();

    // Chamada do algoritmo de ordenação
    insertionSort(arr, TAM);

    // Marca o tempo final
    clock_t fim = clock();

    printf("\nVetor apos a ordenacao:\n");
    printArray(arr, TAM);

    // Calcula e exibe o tempo gasto
    double tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;
    printf("\nTempo de execucao: %f segundos\n", tempo);

    return 0;
}