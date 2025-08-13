#include <stdio.h>
#include <stdlib.h>
#include "HEAP.h"

int main() {
    int n;

    printf("Digite o tamanho do vetor: ");
    scanf("%d", &n);

    int *arr = (int*) malloc(n * sizeof(int));

    printf("Digite os elementos do vetor:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("\nVetor original:\n");
    imprimirVetor(arr, n);

    heapSort(arr, n);

    printf("\nVetor ordenado (Heap Sort):\n");
    imprimirVetor(arr, n);

    free(arr);
    return 0;
}
