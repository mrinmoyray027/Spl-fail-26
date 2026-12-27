#include <stdio.h>

int main()
{
    char a[100];
    

    gets(a);

    for(int i = 0; a[i] != '\0'; i++)
{
for(int j=i+1;a[j]!='\0';j++)
{
    if(a[i]==a[j])
    {
        a[j]='1';
    }
}


} for(int i = 0; a[i] != '\0'; i++)
{
    if(a[i]!='1')
    {
        printf("%c",a[i]);
    }
}


    return 0;
}
