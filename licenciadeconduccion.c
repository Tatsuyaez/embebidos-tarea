#include <stdio.h>

int main() {
    int edad;

    printf("Ingrese su edad: ");
    scanf("%d", &edad);

    if (edad >= 18)
        printf("Puede tramitar su licencia de conduccion.\n");
    else
        printf("Le faltan %d años para tramitar su licencia.\n", 18 - edad);

    return 0;
}
