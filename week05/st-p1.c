#include <stdio.h>

int main() {
    char name[100];
    int co=0;
 gets(name);
    
    for(int i = 0; name[i] != '\0'; i++)
    {
        co++;
    }
    printf("%d",co);
  
    return 0;
}
