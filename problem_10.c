#include <stdio.h>

int main() {
    int n, search, found = 0;
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    scanf("%d", &search);
    for (int i = 0; i < n; i++) {
        if (arr[i] == search) {
            if (!found) {
                printf("FOUND at index position: ");
            }
            printf("%d ", i);
            found = 1;
        }
    }
    if (!found) {
        printf("NOT FOUND");
    }

    return 0;
}
