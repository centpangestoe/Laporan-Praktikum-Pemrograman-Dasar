#include <stdio.h>

int main() {
    int k;
    char simbol;
    scanf("%d %c", &k, &simbol);
    for (int i = 1; i <= 50; i++) {
        if (i > 1) printf(" ");
        if (i % k == 0) printf("%c", simbol);
        else printf("%d", i);
    }
    printf("\n");
    return 0;
}   