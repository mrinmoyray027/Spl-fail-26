#include <stdio.h>

int main()
{
    char a[100], b[100];
    int count = 0;
    int k = 0, co = 0;

    gets(a);

    for(int i = 0; a[i] != '\0'; i++)
    {
        count++;
    }

    for(int j = count - 1; j >= 0; j--)
    {
        if(a[j] != ' ')
        {
            b[k] = a[j];
            k++;
            co++;
        }
        else
        {
            for(int p = co - 1; p >= 0; p--)
            {
                printf("%c", b[p]);
            }

            printf(" ");

            k = 0;
            co = 0;
        }
    }

    for(int p = co - 1; p >= 0; p--)
    {
        printf("%c", b[p]);
    }

    return 0;
}