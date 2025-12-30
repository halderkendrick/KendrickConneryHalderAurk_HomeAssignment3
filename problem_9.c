#include <stdio.h>

int main() {
    int n, count = 0;
    char arr[100];
    scanf("%d", &n);
    scanf("%s", arr);
    for (int i = 0; i < n; i++) {
        if (arr[i] == 'A' || arr[i] == 'E' || arr[i] == 'I' ||
            arr[i] == 'O' || arr[i] == 'U' ||
            arr[i] == 'a' || arr[i] == 'e' || arr[i] == 'i' ||
            arr[i] == 'o' || arr[i] == 'u') {
            count++;
        }
    }
    printf("Count: %d", count);

    return 0;
}
