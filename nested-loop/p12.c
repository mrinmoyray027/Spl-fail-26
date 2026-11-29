#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int p = (n / 2) + 1;
    int q = n - p;
    for (int i = 0; i < p; i++) {
        for (int s = 1; s < p - i; s++) {
            printf("-");
        }

        for (int j = 1; j <= 2 * i + 1; j++) {
            printf("*");
        }
        printf("\n");
    }
    for (int i = 0; i < q; i++) {
        for (int s = 0; s < i; s++) {
            printf("-");
        }

        for (int j = 0; j < 2 * (q - i) - 1; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}