#include <stdio.h>

int main()
{
    char a[100], b[100];
    int i, j, count = 0;

    printf("a: ");
    gets(a);

    printf("b: ");
    gets(b);

    
    for(i = 0; a[i] != '\0'; i++)
    {
        count++;
    }

    
    a[count] = ' ';
    count++;

    
    for(j = 0; b[j] != '\0'; j++)
    {
        a[count] = b[j];
        count++;
    }

    
    a[count] = '\0';

    printf(" %s", a);

    return 0;
}