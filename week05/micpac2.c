#include <stdio.h>

int main() {
 int j,fo=0;
 char a[100],b[100];
 scanf("%99s",a);
 scanf("%99s",b);
 for(int i=0;a[i]!='\0';i++)
 {
    for( j=0;b[j]!='\0';j++)
    {
        if(a[i+j]!=b[j])
        {
            break;
        }
    }
    if(b[j]=='\0')
    {
        fo=1;
    }
 }
 if(fo==1)
 {
    printf("OK");
 }
    return 0;
}
