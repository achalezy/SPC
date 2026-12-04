#include <stdio.h>
int main() {
    int n, arr[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    int k = 1;
    for (int i = 1; i < n; i++) {
        if (arr[i] != arr[i - 1]) {
            arr[k++] = arr[i];
        }
    }
    printf("%d\n", k);
    for (int i = 0; i < k; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}
