#include <stdio.h>

int cheak(char s[], char s1[], int co, int co1);

int main()
{
    int co = 0;
    int co1 = 0;

    char s[100];
    char s1[100];

    gets(s);
    gets(s1);

    for(int i = 0; s[i] != '\0'; i++)
    {
        co++;
    }

    for(int i = 0; s1[i] != '\0'; i++)
    {
        co1++;
    }

    cheak(s, s1, co, co1);

    return 0;
}

int cheak(char s[], char s1[], int co, int co1)
{
    int flag = 1;

    if(co != co1)
    {
        flag = 0;
    }
    else
    {
        for(int i = 0; s1[i] != '\0'; i++)
        {
            int found = 0;

            for(int j = 0; s[j] != '\0'; j++)
            {
                if(s1[i] == s[j])
                {
                    s[j] = '*';
                    found = 1;
                    break;
                }
            }

            if(found == 0)
            {
                flag = 0;
                break;
            }
        }
    }

    if(flag == 0)
    {
        printf("Not OK");
    }
    else
    {
        printf("OK");
    }

    return 0;
}