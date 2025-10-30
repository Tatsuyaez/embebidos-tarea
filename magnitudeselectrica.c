#include <stdio.h>

int main() {
    int opcion;
    float voltaje, corriente, resistencia;

    printf("=== MENU DE CALCULO ELECTRICO ===\n");
    printf("1. Calcular Corriente (I = V / R)\n");
    printf("2. Calcular Voltaje  (V = I * R)\n");
    printf("3. Calcular Potencia (P = V * I)\n");
    printf("Seleccione una opcion: ");
    scanf("%d", &opcion);

    switch (opcion) {
        case 1:
            printf("Ingrese voltaje (V): ");
            scanf("%f", &voltaje);
            printf("Ingrese resistencia (Ohmios): ");
            scanf("%f", &resistencia);
            printf("Corriente = %.2f A\n", voltaje / resistencia);
            break;

        case 2:
            printf("Ingrese corriente (A): ");
            scanf("%f", &corriente);
            printf("Ingrese resistencia (Ohmios): ");
            scanf("%f", &resistencia);
            printf("Voltaje = %.2f V\n", corriente * resistencia);
            break;

        case 3:
            printf("Ingrese voltaje (V): ");
            scanf("%f", &voltaje);
            printf("Ingrese corriente (A): ");
            scanf("%f", &corriente);
            printf("Potencia = %.2f W\n", voltaje * corriente);
            break;

        default:
            printf("Opcion invalida.\n");
    }

    return 0;
}
