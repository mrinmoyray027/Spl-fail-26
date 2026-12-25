#include <stdio.h>

int compare(char word1[], char word2[]);

int main() {
    char word1[100];
    char word2[100];

    printf("Word1: ");
    scanf("%99s", word1);

    printf("Word2: ");
    scanf("%99s", word2);

    int flag = compare(word1, word2);

    if (flag == 0) {
        printf("SAME");
    } else {
        printf("Different");
    }

    return 0;
}

int compare(char word1[], char word2[]) {
    for (int i = 0; word1[i] != '\0' || word2[i] != '\0'; i++) {
        if (word1[i] != word2[i]) {
            return 1;
        }
    }

    return 0;
}