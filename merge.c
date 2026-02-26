#include <stdio.h>
#include <time.h>

#define TAM 100   // Define o tamanho do vetor

// Função para exibir os elementos do vetor
void printArray(int arr[], int n){
    for(int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

// Função responsável por juntar (intercalar)
// duas partes já ordenadas do vetor
void merge(int arr[], int inicio, int meio, int fim){

    int i, j, k;

    int tam1 = meio - inicio + 1;  // Tamanho da primeira metade
    int tam2 = fim - meio;         // Tamanho da segunda metade

    int esquerda[tam1], direita[tam2];

    // Copia os valores para vetores auxiliares
    for(i = 0; i < tam1; i++)
        esquerda[i] = arr[inicio + i];

    for(j = 0; j < tam2; j++)
        direita[j] = arr[meio + 1 + j];

    i = 0;
    j = 0;
    k = inicio;

    // Compara os elementos e coloca em ordem no vetor original
    while(i < tam1 && j < tam2){
        if(esquerda[i] <= direita[j]){
            arr[k] = esquerda[i];
            i++;
        } else {
            arr[k] = direita[j];
            j++;
        }
        k++;
    }

    // Copia os elementos restantes da esquerda, se houver
    while(i < tam1){
        arr[k++] = esquerda[i++];
    }

    // Copia os elementos restantes da direita, se houver
    while(j < tam2){
        arr[k++] = direita[j++];
    }
}

// Algoritmo Merge Sort (Dividir para conquistar)
// Divide o vetor em partes menores até chegar a 1 elemento
void mergeSort(int arr[], int inicio, int fim){
    if(inicio < fim){

        int meio = (inicio + fim) / 2;

        // Ordena a primeira metade
        mergeSort(arr, inicio, meio);

        // Ordena a segunda metade
        mergeSort(arr, meio + 1, fim);

        // Junta as duas partes ordenadas
        merge(arr, inicio, meio, fim);
    }
}

int main(){

    int arr[TAM];

    // Preenchendo o vetor em ordem decrescente
    for(int i = 0; i < TAM; i++){
        arr[i] = TAM - i;
    }

    printf("Vetor antes da ordenacao:\n");
    printArray(arr, TAM);

    clock_t inicio = clock();

    // Chamada do Merge Sort
    mergeSort(arr, 0, TAM - 1);

    clock_t fim = clock();

    printf("\nVetor apos a ordenacao:\n");
    printArray(arr, TAM);

    double tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;
    printf("\nTempo de execucao: %f segundos\n", tempo);

    return 0;
}