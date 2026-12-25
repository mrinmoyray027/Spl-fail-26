#include <stdio.h>

int times(char word[], char ch);

int main() {
    char word[100], ch;

    scanf("%99s", word);
    scanf(" %c", &ch);

    times(word, ch);

    return 0;
}

int times(char word[], char ch) {
    int count = 0, position = -1;

    for (int i = 0; word[i] != '\0'; i++) {
        if (word[i] == ch) {
            count++;

            if (count == 1) {
                position = i;
            }
        }
    }

    printf("Count = %d\n", count);

    if (position == -1)
        printf("Character Not Found");
    else
        printf("First Position = %d", position);

    return 0;
}