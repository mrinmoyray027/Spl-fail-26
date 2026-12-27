#include <stdio.h>

int main()
{
    char a[100], b[100];
    int count = 0;
int co=0;
    gets(a);
    gets(b);
    for(int j=0;b[j]!='\0';j++)
    {
        co++;
    }
    for(int i=0;a[i]!='\0';i++)
    {
        if(a[i]==b[0])
        {
            int j;
    for(j=0;j<co;j++)
    {
        if(a[i+j]!=b[j])
        {
 break;
        }
        
    }  
    if (j==co)
    {
      count++;
    }
        }
    }
printf("%d",count);
    return 0;
}
