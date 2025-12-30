#include <stdio.h>

int main() {
    int n, m;

    scanf("%d", &n);
    int A[n];

    for (int i = 0; i < n; i++) {
        scanf("%d", &A[i]);
    }

    scanf("%d", &m);
    int B[m];

    for (int i = 0; i < m; i++) {
        scanf("%d", &B[i]);
    }

    printf("Array A : ");
    for (int i = 0; i < m; i++) {
        printf("%d ", B[i]);
    }

    printf("\nArray B : ");
    for (int i = 0; i < n; i++) {
        printf("%d ", A[i]);
    }

    return 0;
}
