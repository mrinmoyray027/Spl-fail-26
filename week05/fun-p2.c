#include <stdio.h>
int print(char a);
int main() {
    char a;
    scanf("%c", &a);
    printf("%c", print(a));

    return 0;
}
int print(char a) {

    return a;
}