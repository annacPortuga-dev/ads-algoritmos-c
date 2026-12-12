#include <stdio.h>

int main() {
    int n1, n2, n3;

    // 1. Leitura dos tres numeros inteiros
    printf("Digite o primeiro numero inteiro: ");
    scanf("%d", &n1);

    printf("Digite o segundo numero inteiro: ");
    scanf("%d", &n2);

    printf("Digite o terceiro numero inteiro: ");
    scanf("%d", &n3);

    // 2. Operadores aritmeticos
    int soma = n1 + n2 + n3;
    int subtracao = n1 - n2 - n3;
    int multiplicacao = n1 * n2 * n3;

    printf("\n--- Calculos ---\n");
    printf("Soma: %d\n", soma);
    printf("Subtracao: %d\n", subtracao);
    printf("Multiplicacao: %d\n", multiplicacao);

    if (n2 != 0 && n3 != 0) {
        float divisao = (float)n1 / n2 / n3;
        printf("Divisao: %.2f\n", divisao);
    } else {
        printf("Divisao: nao e possivel dividir por zero.\n");
    }

    // 3. Operadores relacionais
    printf("\n--- Comparacoes ---\n");
    if (n1 > n2) {
        printf("O primeiro numero (%d) e maior que o segundo (%d).\n", n1, n2);
    } else {
        printf("O primeiro numero (%d) NAO e maior que o segundo (%d).\n", n1, n2);
    }

    if (n2 < n3) {
        printf("O segundo numero (%d) e menor que o terceiro (%d).\n", n2, n3);
    } else {
        printf("O segundo numero (%d) NAO e menor que o terceiro (%d).\n", n2, n3);
    }

    // 4. Operador logico E (&&)
    printf("\n--- Validacao logica ---\n");
    if ((n1 > 0) && (n2 % 2 == 0)) {
        printf("Condicao atendida: o primeiro numero e positivo e o segundo e par!\n");
    } else {
        printf("Condicao nao atendida.\n");
    }

    return 0;
}
