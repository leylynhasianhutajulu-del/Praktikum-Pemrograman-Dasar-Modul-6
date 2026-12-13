#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int angka[20005];
    int jumlah = 0;
    char token[100];

    /* Baca semua token, simpan hanya yang berupa angka utuh */
    while (scanf("%99s", token) == 1) {
        char *end;
        long v = strtol(token, &end, 10);
        if (end != token && *end == '\0') {
            angka[jumlah++] = (int)v;
        }
    }

    int n = angka[0];
    int idx = 1;
    int A[100][100], B[100][100], C[100][100];
    int i, j, k;

    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            A[i][j] = angka[idx++];

    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            B[i][j] = angka[idx++];

    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++) {
            C[i][j] = 0;
            for (k = 0; k < n; k++)
                C[i][j] += A[i][k] * B[k][j];
        }

    printf("Matriks AXB\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("%d", C[i][j]);
            if (j != n - 1) printf(" ");
        }
        printf("\n");
    }

    return 0;
}