#include <stdio.h>

int main() {
    char a[100];
    int co = 0;

    printf("a=: ");
    gets(a);

    for (int i = 0; a[i] != '\0'; i++) {
        co++;
    }

    for (int j = co - 1; j >= 0; j--) {
        printf("%c", a[j]);
    }

    return 0;
}