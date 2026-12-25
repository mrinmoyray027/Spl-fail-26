#include <stdio.h>

int palindrome(char word[]);

int main() {
    char word[100];

    scanf("%99s", word);

    if (palindrome(word) == 1) {
        printf("Palindrome");
    } else {
        printf("Not Palindrome");
    }

    return 0;
}

int palindrome(char word[]) {
    char rev[100];
    int count = 0;
    int flag = 1;

    for (int i = 0; word[i] != '\0'; i++) {
        count++;
    }

    for (int i = 0; i < count; i++) {
        rev[i] = word[count - 1 - i];
    }

    rev[count] = '\0';

    for (int i = 0; i < count; i++) {
        if (word[i] != rev[i]) {
            flag = 0;
            break;
        }
    }

    if (flag == 1) {
        return 1;
    } else {
        return 0;
    }
}