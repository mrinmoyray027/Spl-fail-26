#include <stdio.h>
void revers(int count,char w[]);
int main() {
    char w[100];

    scanf("%99s", w);
  int count = 0;
    for (int i = 0; w[i] != 0; i++) {
        count++;
    }
    revers(count,w);
    return 0;
}
void revers(int count,char w[])
{

    for (int j=count-1;j>=0;j--)
    {
        printf("%c",w[j]);
    }
}