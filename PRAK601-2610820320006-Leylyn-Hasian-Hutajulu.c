#include <stdio.h>

int main(void) {
    int baris, kolom, total, i, j, k = 0;
    int data[10000];

    if (scanf("%d %d", &baris, &kolom) != 2) return 0;
    total = baris * kolom;

    for (i = 0; i < total; i++) {
        scanf("%d", &data[i]);
    }

    for (i = 0; i < baris; i++) {
        for (j = 0; j < kolom; j++) {
            printf("%d", data[k]);
            k++;
            if (j != kolom - 1) printf(" ");
        }
        printf("\n");
    }
    return 0;
}