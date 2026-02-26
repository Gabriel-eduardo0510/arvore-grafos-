#include <stdio.h>
#include <time.h>

#define TAM 100   // Define o tamanho do vetor

// Função responsável por mostrar os valores do vetor
void printArray(int arr[], int n){
    for(int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

// Algoritmo Selection Sort
// A cada posição, procura o menor elemento
// e coloca na posição correta
void selectionSort(int arr[], int n){

    int i, j, indiceMenor, temp;

    // Percorre todo o vetor
    for(i = 0; i < n - 1; i++){

        indiceMenor = i;

        // Busca o menor elemento da parte não ordenada
        for(j = i + 1; j < n; j++){
            if(arr[j] < arr[indiceMenor]){
                indiceMenor = j;
            }
        }

        // Realiza a troca apenas uma vez por posição
        temp = arr[i];
        arr[i] = arr[indiceMenor];
        arr[indiceMenor] = temp;
    }
}

int main(){

    int arr[TAM];

    // Preenchendo o vetor em ordem decrescente
    // (caso interessante para teste de desempenho)
    for(int i = 0; i < TAM; i++){
        arr[i] = TAM - i;
    }

    printf("Vetor antes da ordenacao:\n");
    printArray(arr, TAM);

    clock_t inicio = clock();

    // Executa o Selection Sort
    selectionSort(arr, TAM);

    clock_t fim = clock();

    printf("\nVetor apos a ordenacao:\n");
    printArray(arr, TAM);

    double tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;
    printf("\nTempo de execucao: %f segundos\n", tempo);

    return 0;
}