#include <stdio.h>

int main() {
    int numero;
    int soma = 0;

    printf("Digite um numero inteiro (0 para encerrar): ");
    scanf("%d", &numero);

    while (numero != 0) {
        soma += numero; // mesmo que soma = soma + numero

        printf("Digite outro numero inteiro (0 para encerrar): ");
        scanf("%d", &numero);
    }

    printf("\nSoma total dos numeros inseridos: %d\n", soma);

    return 0;
}
