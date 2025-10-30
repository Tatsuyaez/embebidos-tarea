#include <stdio.h>

int main() {
    float temperatura;

    printf("Ingrese la temperatura ambiental: ");
    scanf("%f", &temperatura);

    if (temperatura < 15)
        printf("Clima: Frio\n");
    else if (temperatura <= 30)
        printf("Clima: Agradable\n");
    else
        printf("Clima: Caluroso\n");

    return 0;
}
