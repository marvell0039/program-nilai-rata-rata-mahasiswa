#include <stdio.h>

int main() {
    float n1, n2, n3, rata;

    printf("Masukkan nilai 1: ");
    scanf("%f", &n1);

    printf("Masukkan nilai 2: ");
    scanf("%f", &n2);

    printf("Masukkan nilai 3: ");
    scanf("%f", &n3);

    rata = (n1 + n2 + n3) / 3;

    printf("Rata-rata nilai: %.2f\n", rata);

    return 0;
}