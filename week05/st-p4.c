#include <stdio.h>

int main() {
    char a[100];
    int co = 0;

    printf("a=: ");
    gets(a);

   

    for (int i = 0; a[i] != '\0'; i++) {
        if(a[i]==' ')
        {
            co++;
        }
    }
    printf("%d",co+1);

    return 0;
}
