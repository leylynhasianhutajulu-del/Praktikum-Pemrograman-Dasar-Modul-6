#include <stdio.h>

int main(void) {
    int n, i;
    int zetsu[1000];

    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &zetsu[i]);

    for (i = 0; i < n; i++) {
        printf("%d", zetsu[i] * (i + 1));
        if (i != n - 1) printf(" ");
    }
    printf("\n");
    return 0;
}