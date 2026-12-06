#include <stdio.h>
#include <stdlib.h>

int main() {
    int a, b;
    scanf("%d %d", &a, &b);
    int langkah = (a < b) ? 1 : -1;
    int banyak = abs(a - b) + 1;
    for (int i = 0; i < banyak; i++) {
        if (i > 0) printf(" - ");
        printf("%d %d", a + i * langkah, b - i * langkah);
    }
    printf("\n");
    return 0;
}