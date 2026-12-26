#include <stdio.h>

int main()
{
    int n, flag;
    char word[100], small[100];

    scanf("%d", &n);

    scanf("%99s", small);

    for(int i = 1; i < n; i++)
    {
        scanf("%99s", word);

        flag = 0;

        for(int j = 0; word[j] != '\0' || small[j] != '\0'; j++)
        {
            if(word[j] < small[j])
            {
                flag = 1;
                break;
            }
            else if(word[j] > small[j])
            {
                break;
            }
        }

        if(flag == 1)
        {
            int j;

            for(j = 0; word[j] != '\0'; j++)
            {
                small[j] = word[j];
            }

            small[j] = '\0';
        }
    }

    printf("Smallest Word = %s", small);

    return 0;
}