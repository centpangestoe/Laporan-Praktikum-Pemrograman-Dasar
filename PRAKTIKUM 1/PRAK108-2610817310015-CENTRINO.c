#include <stdio.h>

int main() {
    const double PI = 3.14159265;
    int putaran = 5;
    double jarak = 14.0;                       

    double keliling = jarak / putaran;         
    double jari_jari = keliling / (2 * PI); 

    printf("Diketahui :\n");
    printf("Pak Dengklek mengelilingi taman = %d Putaran\n", putaran);
    printf("Jarak tempuh Pak Dengklek = %.0f Kilometer\n\n", jarak);
    printf("Jawaban :\n");
    printf("Jari-jari taman yang dikelilingi Pak Dengklek adalah %.2f Kilometer\n", jari_jari);
    return 0;
}