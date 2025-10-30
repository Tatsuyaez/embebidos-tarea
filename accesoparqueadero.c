#include <stdio.h>

int main() {
    int horaEntrada, horaSalida, horas;
    int total;
    const int tarifaHora = 2000;

    printf("Ingrese la hora de entrada: ");
    scanf("%d", &horaEntrada);
    printf("Ingrese la hora de salida: ");
    scanf("%d", &horaSalida);

    horas = horaSalida - horaEntrada;
    if (horas <= 0) horas = 1;

    total = horas * tarifaHora;
    printf("Tiempo: %d hora(s) - Total a pagar: $%d\n", horas, total);

    return 0;
}
