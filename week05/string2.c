
#include <stdio.h>

int main()
{
    char a[100];
    int count = 0;

    scanf("%99s", a);

    for(int i = 0; a[i] != '\0'; i++)
    {
        if(a[i] == '0')
        {
            continue;
        }

        for(int j = 0; a[j] != '\0'; j++)
        {
            if(a[i] == a[j])
            {
                count++;
            }
        }

        printf("%c = %d\n", a[i], count);

        for(int j = i + 1; a[j] != '\0'; j++)
        {
            if(a[i] == a[j])
            {
                a[j] = '0';
            }
        }

        count = 0;
    }

    return 0;
}
