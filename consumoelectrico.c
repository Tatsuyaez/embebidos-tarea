#include <stdio.h>

int main() {
    int lecturaInicial, lecturaFinal, consumo, valorPagar;
    const int costoPorKwh = 620;

    printf("Ingrese la lectura inicial (kWh): ");
    scanf("%d", &lecturaInicial);
    printf("Ingrese la lectura final (kWh): ");
    scanf("%d", &lecturaFinal);

    consumo = lecturaFinal - lecturaInicial;
    valorPagar = consumo * costoPorKwh;

    printf("\nConsumo total: %d kWh\n", consumo);
    printf("Valor a pagar: $%d\n", valorPagar);

    return 0;
}
