#include <stdio.h>

int main() {
    int total;
    scanf("%d", &total);

    int hari  = total / 86400;
    int sisa  = total % 86400;
    int jam   = sisa / 3600;
    int menit = (sisa % 3600) / 60;
    int detik = sisa % 60;

    if (hari > 0)
        printf("%lld hari ", hari);
    printf("%02d:%02d:%02d\n", jam, menit, detik);
    return 0;
}