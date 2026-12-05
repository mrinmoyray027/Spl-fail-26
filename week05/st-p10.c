#include <stdio.h>

int main() {
    char a[100], c[100];
    int co = 0, p = 0, co1 = 0;

    printf("a=: ");
    gets(a);

    for (int i = 0; a[i] != '\0'; i++) {
        co++;
    }

    for (int j = co - 1; j >= 0; j--) {

        c[p] = a[j];
        p++;
    }
    c[p] = '\0';
    for (int i = 0; a[i] != '\0'; i++) {
        if (c[i] != a[i]) {
            co1++;
        }
    }
    if (co1 == 0) {
        printf("YES");
    } else {
        printf("NO");
    }
    return 0;
}