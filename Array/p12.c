#include <stdio.h>

int main() {
    int n, num, position;
    int a[100];

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Number: ");
    scanf("%d", &num);

    printf("Position: ");
    scanf("%d", &position);
    a[position] = num;
    for (int i = 0; i < n; i++) {
        printf("%d\n", a[i]);
    }
}