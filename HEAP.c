#include <stdio.h>
#include "HEAP.h"

// Função para manter a propriedade de Max-Heap
void heapify(int arr[], int n, int i) {
    int maior = i;           // Inicializa como raiz
    int esquerda = 2 * i + 1;
    int direita = 2 * i + 2;

    // Se o filho esquerdo é maior que a raiz
    if (esquerda < n && arr[esquerda] > arr[maior])
        maior = esquerda;

    // Se o filho direito é maior que o maior até agora
    if (direita < n && arr[direita] > arr[maior])
        maior = direita;

    // Se o maior não é a raiz
    if (maior != i) {
        int temp = arr[i];
        arr[i] = arr[maior];
        arr[maior] = temp;

        // Recursivamente aplica heapify na subárvore afetada
        heapify(arr, n, maior);
    }
}

// Função principal do Heap Sort
void heapSort(int arr[], int n) {
    // Constrói o heap (reorganiza o array)
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i);

    // Extrai elementos um a um do heap
    for (int i = n - 1; i > 0; i--) {
        // Move a raiz atual para o final
        int temp = arr[0];
        arr[0] = arr[i];
        arr[i] = temp;

        // Chama heapify no heap reduzido
        heapify(arr, i, 0);
    }
}

// Função para imprimir vetor
void imprimirVetor(int arr[], int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}
