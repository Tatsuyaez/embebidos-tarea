#include <stdio.h>

int main() {
    float n1, n2, n3, promedio;

    printf("Ingrese tres notas: ");
    scanf("%f %f %f", &n1, &n2, &n3);

    promedio = (n1 + n2 + n3) / 3;

    printf("Promedio: %.2f\n", promedio);

    if (promedio >= 4.5)
        printf("Rendimiento: Excelente\n");
    else if (promedio >= 3.0)
        printf("Rendimiento: Aprobado\n");
    else
        printf("Rendimiento: Reprobado\n");

    return 0;
}
