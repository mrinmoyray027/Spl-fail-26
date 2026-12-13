#include <stdio.h>

int main() {
    char a[100];
    int count = 0;
    scanf("%99s", a);
    for (int i = 0; a[i] != '\0'; i++) {
        count++;
    }

    for (int i = count; i >= 0; i--) {
        printf("%c", a[i]);
    }
    return 0;
}
