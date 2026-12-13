#include <stdio.h>

int main() {
  char wo[100];
  int count=0;
 // gets(wo);
  fgets(wo,sizeof(wo),stdin);
  for(int i=0;wo[i]!='\0';i++)
  {
    if(wo[i]=='0')
    {
        continue;
    }
    for(int j=0;wo[j]!='\0';j++)
    {
        if(wo[i]==wo[j])
        {
            count++;
        }
    }
    printf("%c=%d\n",wo[i],count);
    for(int z=i+1;wo[z]!='\0';z++)
    {
        if(wo[i]==wo[z])
        {
            wo[z]='0';
        }
    }
    count=0;
  }

    return 0;
}
