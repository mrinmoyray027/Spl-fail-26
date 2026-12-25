#include <stdio.h>

int count(char w[]);

int main() {
    char w[100];

    scanf("%99s", w);

    count(w);

    return 0;
}

int count(char w[]) {
    int vo = 0, con = 0;

    for (int i = 0; w[i] != '\0'; i++) {
        if (w[i] == 'a' || w[i] == 'e' || w[i] == 'i' || w[i] == 'o' ||
            w[i] == 'u' || w[i] == 'A' || w[i] == 'E' || w[i] == 'I' ||
            w[i] == 'O' || w[i] == 'U') {
            vo++;
        } else {
            con++;
        }
    }

    printf("Vowels = %d\n", vo);
    printf("Consonants = %d\n", con);

    return 0;
}