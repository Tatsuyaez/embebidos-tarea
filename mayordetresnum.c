#include <stdio.h>

int main() {
    int a, b, c;

    printf("Ingrese tres numeros: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a == b && b == c)
        printf("Los tres numeros son iguales.\n");
    else if (a >= b && a >= c)
        printf("El mayor es: %d\n", a);
    else if (b >= a && b >= c)
        printf("El mayor es: %d\n", b);
    else
        printf("El mayor es: %d\n", c);

    return 0;
}
