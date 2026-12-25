#include <stdio.h>

int changeCase(char word[]);

int main() {
    char word[100];

    scanf("%99s", word);

    changeCase(word);

    printf("%s", word);

    return 0;
}

int changeCase(char word[]) {
    for (int i = 0; word[i] != '\0'; i++) {
        if (word[i] >= 'A' && word[i] <= 'Z') {
            word[i] = word[i] + 32;
        } else if (word[i] >= 'a' && word[i] <= 'z') {
            word[i] = word[i] - 32;
        }
    }

    return 0;
}