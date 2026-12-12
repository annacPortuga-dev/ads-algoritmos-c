#include <stdio.h>

int main() {
    int valores[5];
    int soma = 0;

    // 1. Leitura dos 5 valores inteiros no vetor
    for (int i = 0; i < 5; i++) {
        printf("Digite o %do numero inteiro: ", i + 1);
        scanf("%d", &valores[i]);
        soma += valores[i]; // acumula a soma dos elementos
    }

    // 2. Exibicao de cada elemento (um por linha)
    printf("\nElementos inseridos no vetor:\n");
    for (int i = 0; i < 5; i++) {
        printf("Posicao [%d]: %d\n", i, valores[i]);
    }

    // 3. Exibicao da soma total
    printf("\nSoma total dos valores: %d\n", soma);

    return 0;
}
