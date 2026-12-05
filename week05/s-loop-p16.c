#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    
    for (int i = 1; i <= n; i++) {
        for (int t = 1; t <= n; t++) {
            if (t == i || t == (n + 1) - i) {
                printf("*");

            } else {
                printf("_");
            } 
        }printf("\n");
    }
  

    return 0;
}
