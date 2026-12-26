#include <stdio.h>

int main()
{
    int count;
    char s1[100];

    fgets(s1, 100, stdin);

    for(int i=0; s1[i]!='\0'; i++)
    {
        count=0;

        if(s1[i]!='*' && s1[i]!='\n')
        {
            for(int j=0; s1[j]!='\0'; j++)
            {
                if(s1[i]==s1[j])
                {
                    count++;
                    if(j!=i)
                        s1[j]='*';
                }
            }

            printf("%c = %d\n", s1[i], count);
        }
    }

    return 0;
}