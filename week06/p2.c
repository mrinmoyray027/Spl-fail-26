#include <stdio.h>

int main() {
   char word[100];
   int count=0;
   printf("Word=");
   scanf("%99s",word);
   for (int i=0;word[i]!='\0';i++)
   {
    count++;
   }
  for(int j=count-1;j>=0;j--)
  {
    printf("%c",word[j]);
  }
    return 0;
}

