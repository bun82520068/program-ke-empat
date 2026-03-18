#include <stdio.h>

float hitungKeliling(float r) {
    float pi = 3.14;
    return 2 * pi * r;
}

int main() {
    float jari;

    printf("Masukkan jari-jari lingkaran: ");
    scanf("%f", &jari);

    float keliling = hitungKeliling(jari);

    printf("\nKeliling lingkaran = %.2f\n", keliling);

    return 0;
}