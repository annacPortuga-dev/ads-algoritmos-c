#include <stdio.h>

float calcular_salario_bruto(float valor_hora, float horas_trabalhadas) {
    return valor_hora * horas_trabalhadas;
}

float calcular_desconto(float salario_bruto) {
    return salario_bruto * 0.09f;
}

float calcular_salario_liquido(float salario_bruto, float desconto) {
    return salario_bruto - desconto;
}

int main() {
    float valor_hora, horas_trabalhadas;

    printf("Digite o valor da hora de trabalho: ");
    scanf("%f", &valor_hora);

    printf("Digite a quantidade de horas trabalhadas no mes: ");
    scanf("%f", &horas_trabalhadas);

    float bruto = calcular_salario_bruto(valor_hora, horas_trabalhadas);
    float desconto = calcular_desconto(bruto);
    float liquido = calcular_salario_liquido(bruto, desconto);

    printf("\n--- Resumo salarial ---\n");
    printf("Salario bruto: %.2f\n", bruto);
    printf("Desconto (9%%): %.2f\n", desconto);
    printf("Salario liquido: %.2f\n", liquido);

    return 0;
}
