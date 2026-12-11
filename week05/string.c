#include <stdio.h>

int main() {
   char a[100],b[100];
   scanf("%99s",a);
  scanf("%99s",b);
  int found=0,j;
  for(int i=0;a[i]!='\0';i++)
  {
    for(j=0;b[j]!='\0';j++)
    {
        if(a[i+j]!=b[j])
        {
            break;
        }

    }
    if(b[j]=='\0')
    {
        found=1;
    }
  }
  if(found==1)
  {
    printf("Match");

  }
  else
  {
    printf("Not Match");
  }
    return 0;
}
