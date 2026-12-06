#include <stdio.h>
#include <stdlib.h>

int bacaAngka() {
    char kata[100];
    while (scanf("%99s", kata) == 1) {
        char *akhir;
        long nilai = strtol(kata, &akhir, 10);
        if (*akhir == '\0') return (int)nilai;
    }
    return 0;
}

int main() {
    int n = bacaAngka();
    int A[n][n], B[n][n];

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            A[i][j] = bacaAngka();

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            B[i][j] = bacaAngka();

    printf("Matriks AXB\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int total = 0;
            for (int k = 0; k < n; k++)
                total += A[i][k] * B[k][j];
            if (j > 0) printf(" ");
            printf("%d", total);
        }
        printf("\n");
    }
    return 0;
}