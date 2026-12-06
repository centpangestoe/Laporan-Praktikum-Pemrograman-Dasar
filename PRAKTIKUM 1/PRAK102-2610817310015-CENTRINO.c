#include <stdio.h>
int main() {
    int a = 4;
    int b = 8;
    int c = 3;

    printf("Variabel Nilai a %d\n", a);
    printf("Variabel Nilai b %d\n", b);
    printf("Variabel Nilai c %d\n", c);
    printf("Hasil dari a dikali b dibagi c adalah %.6f\n", (float)(a * b) / c);
    return 0;
}