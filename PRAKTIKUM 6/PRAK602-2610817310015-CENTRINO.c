#include <stdio.h>

int main() {
    int n, zetsu;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        scanf("%d", &zetsu);
        if (i > 1) printf(" ");
        printf("%d", zetsu * i);
    }
    printf("\n");
    return 0;
}