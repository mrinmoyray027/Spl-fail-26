#include <stdio.h>

int main()
{
    char a[100];
    int start, end, count = 0;

    gets(a);

    // Count string length
    for(int i = 0; a[i] != '\0'; i++)
    {
        count++;
    }

    end = count - 1;
    printf("e=%d",end);

    // Reverse words
    for(int i = count ; i >= 0; i--)
    {
        if(a[i] == ' ' || i == 0)
        {
            start = i + 1;

            if(i == 0)
                start = 0;

            for(int j = start; j <= end; j++)
            {
                printf("%c", a[j]);
            }

            printf(" ");

            end = i - 1;
        }
    }

    return 0;
}