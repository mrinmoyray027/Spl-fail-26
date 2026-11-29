#include <stdio.h>

int main() {
    int n, a[100];
    printf("N=");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    int pos;
    printf("POS=");
    scanf("%d", &pos);
    for (int i = 0; i < n; i++) {
        if (i != pos) {
            printf("%d\n", a[i]);
        }
    }
    return 0;
}