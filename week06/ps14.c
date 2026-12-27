#include <stdio.h>

int main()
{
    char a[100];
    int max = 0, count = 0;
    int i;
    char ch;

    gets(a);

    for(i = 0; a[i] != '\0'; i++)
    {
        count = 0;

        for(int j = 0; a[j] != '\0'; j++)
        {
            if(a[i] == a[j])
            {
                count++;
            }
        }

        if(count >= max)
        {
            ch = a[i];
            max = count;
        }
    }

    printf("%c", ch);

    return 0;
}