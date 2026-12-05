#include <stdio.h>

int main() {
    int n;
    printf("N= ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            printf("%d", j);
        }
        for (int s = 1; s <= 2 * (n - i) - 1; s++) {
            printf("_");
        }
        for (int j = i; j >= 1; j--)
            if (i == n && j == i) {

            } else {
                printf("%d", j);
            }
        printf("\n");
    }

    return 0;
}
