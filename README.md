# Algoritmo Heap Sort em C

Este projeto implementa o algoritmo de ordenação **Heap Sort** em linguagem C.

## Descrição

O Heap Sort é um algoritmo de ordenação baseado em comparação que utiliza uma estrutura de dados chamada heap (pilha binária). O algoritmo funciona construindo um max-heap a partir dos dados de entrada e, em seguida, extraindo repetidamente o elemento máximo do heap e colocando-o no final do array ordenado.

## Arquivos do Projeto

- `HEAP.h` - Arquivo de cabeçalho com as declarações das funções
- `HEAP.c` - Implementação das funções do Heap Sort
- `HEAPmain.c` - Arquivo principal com a função main e interface do usuário

## Como Compilar

Para compilar o projeto, execute o seguinte comando no terminal:

```bash
gcc HEAP.c HEAPmain.c -o heap_sort
```

## Como Executar

Após a compilação, execute o programa:

```bash
./heap_sort
```

## Como Usar

1. Execute o programa
2. Digite o tamanho do vetor quando solicitado
3. Digite os elementos do vetor um por vez
4. O programa exibirá o vetor original e depois o vetor ordenado

### Exemplo de Uso

```
Digite o tamanho do vetor: 5
Digite os elementos do vetor:
64
34
25
12
22

Vetor original:
64 34 25 12 22

Vetor ordenado (Heap Sort):
12 22 25 34 64
```

## Complexidade

- **Complexidade de Tempo**: O(n log n) para todos os casos (melhor, médio e pior)
- **Complexidade de Espaço**: O(1) - ordenação in-place

## Autor

Desenvolvido como parte do estudo de estruturas de dados e algoritmos de ordenação.
