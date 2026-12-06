#include <stdio.h>

int main() {
    char line[200];
    int a, b, c, t, n;

    scanf("%199[^\n]", line);
    n = sscanf(line, "%d %d %d", &a, &b, &c);

    if (n == 2) {
        if (a > b) { t = a; a = b; b = t; }
        printf("%d %d\n", a, b);
    } else {
        if (a > b) { t = a; a = b; b = t; }
        if (b > c) { t = b; b = c; c = t; }
        if (a > b) { t = a; a = b; b = t; }
        printf("%d %d %d\n", a, b, c);
    }
    return 0;
}