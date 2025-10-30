#include <stdio.h>

int main() {
    int cantidad, total = 0;

    printf("Ingrese la cantidad de productos vendidos (0 para terminar):\n");

    while (1) {
        scanf("%d", &cantidad);
        if (cantidad == 0)
            break;
        total += cantidad;
    }

    printf("Total de productos vendidos en la semana: %d\n", total);

    return 0;
}
