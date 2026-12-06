#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    for (int i = 1; i <= n; i += 2) {
        if (i > 1) printf(" ");
        printf("%d", i);
    }
    printf("\n");
    int g = (n % 2 == 0) ? n : n - 1;
    for (int i = g; i >= 2; i -= 2) {
        if (i < g) printf(" ");
        printf("%d", i);
    }
    printf("\n");
    return 0;
}