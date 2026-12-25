#include <stdio.h>

int main() {
    char word1[100], word2[100];
    int flag = 1;

    scanf("%99s %99s", word1, word2);

    for (int i = 0; word1[i] != '\0' || word2[i] != '\0'; i++) {

        if (word1[i] >= 'A' && word1[i] <= 'Z') {
            word1[i] = word1[i] + 32;
        }

        if (word2[i] >= 'A' && word2[i] <= 'Z') {
            word2[i] = word2[i] + 32;
        }

        if (word1[i] != word2[i]) {
            flag = 0;
            break;
        }
    }

    if (flag == 1)
        printf("Same");
    else
        printf("Different");

    return 0;
}