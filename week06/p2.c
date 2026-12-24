#include <stdio.h>

int main() {
    char word1[100];
     char word2[100];
     int flag=1;
   
    printf("Word1");
    scanf("%99s", word1);
     printf("Word2");
    scanf("%99s", word2);
    for (int i = 0; word1[i] != '\0'||word2[i] != '\0'; i++) {
   
   if(word1[i]!=word2[i])
   {
flag=0;
break;
   }
   
    }
    if (flag==1)
    {
        printf("SAME");
    }
    else{
        printf("Different");
    }

       

    return 0;
}
