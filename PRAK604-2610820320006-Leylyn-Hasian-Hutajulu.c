#include <stdio.h>
#include <string.h>

int main(void) {
    char kode[1001], pesan[1001];
    scanf(" %1000[^\n]", kode);
    scanf(" %1000[^\n]", pesan);

    int len1 = strlen(kode), len2 = strlen(pesan);

    if (len1 != len2) {
        printf("Panjang kalimat berbeda, pesan palsu\n");
        return 0;
    }

    char hasil[1001];
    int bintang = 0, pagar = 0;

    for (int i = 0; i < len1; i++) {
        if (kode[i] == pesan[i]) {
            if (kode[i] == ' ') hasil[i] = ' ';
            else { hasil[i] = '*'; bintang++; }
        } else {
            hasil[i] = '#';
            pagar++;
        }
    }
    hasil[len1] = '\0';

    printf("%s\n", hasil);
    printf("* = %d\n", bintang);
    printf("# = %d\n", pagar);
    printf("%s\n", (bintang >= pagar) ? "Pesan Asli" : "Pesan Palsu");

    return 0;
}