#include <stdio.h>

int main() {
    int numero;

    printf("Ingrese un numero entre 1 y 12: ");
    scanf("%d", &numero);

    if (numero < 1 || numero > 12) {
        printf("Numero fuera de rango.\n");
        return 1;
    }

    for (int i = 1; i <= 12; i++)
        printf("%d x %d = %d\n", numero, i, numero * i);

    return 0;
}
