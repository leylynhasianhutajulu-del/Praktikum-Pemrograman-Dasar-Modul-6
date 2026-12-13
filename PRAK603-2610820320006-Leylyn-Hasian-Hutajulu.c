#include <stdio.h>

int main(void) {
    int n1, n2, i;
    int baris1[1000], baris2[1000];

    scanf("%d %d", &n1, &n2);

    if (n1 != n2) {
        printf("Jumlah tidak sama\n");
        return 0;
    }

    for (i = 0; i < n1; i++) scanf("%d", &baris1[i]);
    for (i = 0; i < n2; i++) scanf("%d", &baris2[i]);

    for (i = 0; i < n1; i++) {
        printf("%d", baris1[i] * baris2[i]);
        if (i != n1 - 1) printf(" ");
    }
    printf("\n");
    return 0;
}