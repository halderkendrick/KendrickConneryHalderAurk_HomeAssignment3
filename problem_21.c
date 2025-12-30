#include <stdio.h>

int main() {
    int n, m;
    int found;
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

    for (int i = 0; i < n; i++) {
        found = 0;
        for (int j = 0; j < m; j++) {
            if (A[i] == B[j]) {
                found = 1;
                break;
            }
        }
        if (!found) {
            printf("%d ", A[i]);
        }
    }

    return 0;
}
