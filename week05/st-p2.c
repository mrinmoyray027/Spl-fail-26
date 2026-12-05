#include <stdio.h>

int main() {
    char a[100];
    int co = 0;

    printf("a=: ");
    gets(a);

   

    for (int i = 0; a[i] != '\0'; i++) {
    
    if(a[i]=='a'||a[i]=='e'||a[i]=='i'||a[i]=='o'||a[i]=='u'||a[i]=='A'||a[i]=='E'||a[i]=='I'||a[i]=='O'||a[i]=='U')
    {
        co++;
    }}
    printf("%d",co);

    return 0;
}