# Relatório – Análise de Algoritmos de Ordenação em C

## 1. Introdução

Este trabalho teve como objetivo implementar e analisar diferentes algoritmos de ordenação na linguagem C, observando seu funcionamento e comparando seus desempenhos.

Os algoritmos analisados foram:

- Insertion Sort
- Selection Sort
- Merge Sort
- Quick Sort

Diferente dos testes iniciais com vetor pequeno, nesta etapa foi utilizado um vetor maior, preenchido automaticamente em ordem decrescente, a fim de analisar o comportamento dos algoritmos em uma situação mais exigente.

---

## 2. Metodologia

Todos os algoritmos foram implementados separadamente, mantendo a mesma estrutura de teste.

O vetor utilizado foi definido com tamanho 100 posições, preenchido da seguinte forma:
100, 99, 98, ..., 3, 2, 1

Essa configuração representa um caso desfavorável para alguns algoritmos, principalmente os quadráticos.

Para medir o desempenho, foi utilizada a função `clock()` da biblioteca `<time.h>`, permitindo calcular o tempo de execução de cada ordenação.

---

## 3. Descrição dos Algoritmos

### 3.1 Insertion Sort

O Insertion Sort funciona inserindo cada elemento na posição correta dentro da parte já ordenada do vetor.

- Complexidade média e pior caso: O(n²)
- Apresenta bom desempenho para vetores pequenos
- No caso decrescente, realiza muitas movimentações

---

### 3.2 Selection Sort

O Selection Sort percorre o vetor buscando o menor elemento e o posiciona corretamente a cada iteração.

- Complexidade: O(n²)
- Realiza muitas comparações
- Efetua apenas uma troca por posição

Mesmo sendo simples, não apresenta grande eficiência para vetores maiores.

---

### 3.3 Merge Sort

O Merge Sort utiliza a estratégia de divisão e conquista:

1. Divide o vetor em partes menores
2. Ordena recursivamente
3. Junta as partes ordenadas

- Complexidade: O(n log n)
- Desempenho estável
- Necessita de memória auxiliar

Apresentou melhor desempenho comparado aos algoritmos quadráticos.

---

### 3.4 Quick Sort

O Quick Sort também utiliza divisão e conquista, escolhendo um pivô para particionar o vetor.

- Complexidade média: O(n log n)
- Pior caso: O(n²)
- Geralmente muito rápido na prática

Mesmo com vetor em ordem decrescente, apresentou desempenho superior aos algoritmos quadráticos.

---

## 4. Resultados Observados

Todos os algoritmos ordenaram corretamente o vetor.

Exemplo:

Antes da ordenação:
100 99 98 ... 3 2 1

Depois da ordenação:
1 2 3 ... 98 99 100

Nos testes realizados, foi possível perceber:

- Insertion e Selection demoraram mais
- Merge e Quick executaram mais rapidamente
- O aumento do tamanho do vetor impacta bastante os algoritmos O(n²)

---

## 5. Análise Comparativa

### Algoritmos Quadráticos (O(n²))

- Insertion Sort
- Selection Sort

Características:
- Simples implementação
- Crescimento rápido do tempo de execução
- Pouco eficientes para grandes volumes de dados

### Algoritmos O(n log n)

- Merge Sort
- Quick Sort

Características:
- Melhor desempenho em vetores maiores
- Estrutura mais complexa
- Estratégia de divisão do problema

---

## 6. Conclusão

Com a ampliação do vetor para 100 posições e utilizando ordem decrescente, ficou mais evidente a diferença de desempenho entre os algoritmos.

Principais conclusões:

- Algoritmos O(n²) tornam-se rapidamente ineficientes com o aumento do vetor.
- Algoritmos baseados em divisão e conquista apresentam melhor escalabilidade.
- A escolha do algoritmo deve considerar o tamanho do conjunto de dados e o contexto de aplicação.

A prática foi fundamental para compreender não apenas a teoria, mas também o comportamento real dos algoritmos na execução.
