#include <stdio.h>

int main() {
    char a[100];
    int sum = 0;

    printf("a=: ");
    gets(a);

    for (int i = 0; a[i] != '\0'; i++) {
        if (a[i] >= '0' && a[i] <= '9') {
            sum = sum + (a[i] - '0');
        }
    }

    printf("%d", sum);

    return 0;
}