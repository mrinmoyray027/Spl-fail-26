#include <stdio.h>

int main() {
    char a[100], ch;
    int i, co = 0;

    printf("Enter a: ");
    gets(a);

    printf("Enter ch: ");
    scanf("%c", &ch);

    for (i = 0; a[i] != '\0'; i++) {
        if (a[i] == ch || a[i] == ch + 32 || a[i] == ch - 32) {
            co++;
        }
    }

    printf("%d", co);

    return 0;
}
