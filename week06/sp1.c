#include <stdio.h>
int lenght(char w[]);
int main() {
    char w[100];

    scanf("%99s", w);
    printf("l=%d", lenght(w));
    return 0;
}
int lenght(char w[]) {
    int count = 0;
    for (int i = 0; w[i] != 0; i++) {
        count++;
    }

    return count;
}
