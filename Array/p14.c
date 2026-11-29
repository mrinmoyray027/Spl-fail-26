#include <stdio.h>

int main() {
    int n, m, A[100], B[100], C[100];
    printf("ARRAY-1=");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &A[i]);
    }
    printf("ARRAY-2=");
    scanf("%d", &m);

    for (int i = 0; i < m; i++) {
        scanf("%d", &B[i]);
    }

    for (int i = 0; i < n; i++) {
        C[i] = A[i];
    }

    for (int i = 0; i < m; i++) {
        A[i] = B[i];
    }

    for (int i = 0; i < n; i++) {
        B[i] = C[i];
    }

    printf("Array A : ");
    for (int i = 0; i < m; i++) {
        printf("%d ", A[i]);
    }

    printf("\nArray B : ");
    for (int i = 0; i < n; i++) {
        printf("%d ", B[i]);
    }

    return 0;
}