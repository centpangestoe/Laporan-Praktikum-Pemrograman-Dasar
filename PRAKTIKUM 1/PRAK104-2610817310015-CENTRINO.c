#include <stdio.h>
int main() {
    int A = 400000;
    int B = 350000;
    
    printf("Harga sepatu A adalah %d\n", A);
    printf("Harga sepatu B adalah %d\n", B);
    printf("Sepatu A mendapat diskon 13%% menjadi %.2f\n", (float)(A - (A * 13 / 100)));
    printf("Sepatu B mendapat diskon 21%% menjadi %.2f\n", (float)(B - (B * 21 / 100)));
    return 0;
}