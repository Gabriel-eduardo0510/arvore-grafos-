
#include <stdio.h>
#include <time.h>

long long comparacoes;
long long movimentacoes;

/* Bubble Sort */
void bubbleSort(int vetor[], int tamanho) {
    comparacoes = 0;
    movimentacoes = 0;

    for (int i = 0; i < tamanho - 1; i++) {
        for (int j = 0; j < tamanho - 1 - i; j++) {

            comparacoes++;

            if (vetor[j] > vetor[j + 1]) {
                int temp = vetor[j];
                vetor[j] = vetor[j + 1];
                vetor[j + 1] = temp;
                movimentacoes++;
            }
        }
    }
}

/* Selection Sort */
void selectionSort(int vetor[], int tamanho) {
    comparacoes = 0;
    movimentacoes = 0;

    for (int i = 0; i < tamanho - 1; i++) {
        int menor = i;

        for (int j = i + 1; j < tamanho; j++) {
            comparacoes++;

            if (vetor[j] < vetor[menor]) {
                menor = j;
            }
        }

        if (menor != i) {
            int temp = vetor[i];
            vetor[i] = vetor[menor];
            vetor[menor] = temp;
            movimentacoes++;
        }
    }
}

/* Preencher vetor em ordem decrescente */
void preencherDecrescente(int vetor[], int tamanho) {
    for (int i = 0; i < tamanho; i++) {
        vetor[i] = tamanho - i;
    }
}

/* Função para testar algoritmos */
void testarAlgoritmo(void (*algoritmo)(int[], int), int tamanho, char nome[]) {
    int vetor[tamanho];

    preencherDecrescente(vetor, tamanho);

    clock_t inicio, fim;
    double tempo_ms;

    inicio = clock();
    algoritmo(vetor, tamanho);
    fim = clock();

    tempo_ms = (double)(fim - inicio) * 1000 / CLOCKS_PER_SEC;

    printf("%-15s %8d %12.2f %15lld %15lld\n",
           nome, tamanho, tempo_ms, comparacoes, movimentacoes);
}

int main() {

    printf("Algoritmo        Tamanho     Tempo(ms)     Comparacoes     Movimentacoes\n");

    testarAlgoritmo(bubbleSort, 100, "Bubble Sort");
    testarAlgoritmo(bubbleSort, 1000, "Bubble Sort");
    testarAlgoritmo(bubbleSort, 10000, "Bubble Sort");

    testarAlgoritmo(selectionSort, 100, "Selection Sort");
    testarAlgoritmo(selectionSort, 1000, "Selection Sort");
    testarAlgoritmo(selectionSort, 10000, "Selection Sort");

    return 0;
}
