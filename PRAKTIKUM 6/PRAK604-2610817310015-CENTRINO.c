#include <stdio.h>
#include <string.h>

int main() {
    char kode[1001], pesan[1001];
    fgets(kode, sizeof(kode), stdin);
    fgets(pesan, sizeof(pesan), stdin);

    kode[strcspn(kode, "\r\n")] = '\0';
    pesan[strcspn(pesan, "\r\n")] = '\0';

    int panjang = strlen(kode);
    if (panjang != (int)strlen(pesan)) {
        printf("Panjang kalimat berbeda, pesan palsu\n");
        return 0;
    }

    int bintang = 0, pagar = 0;
    for (int i = 0; i < panjang; i++) {
        if (kode[i] == ' ' && pesan[i] == ' ') {
            printf(" ");
        } else if (kode[i] == pesan[i]) {
            printf("*");
            bintang++;
        } else {
            printf("#");
            pagar++;
        }
    }

    printf("\n* = %d\n", bintang);
    printf("# = %d\n", pagar);
    printf("%s\n", bintang >= pagar ? "Pesan Asli" : "Pesan Palsu");
    return 0;
}