#include <stdio.h>
int main() {
    int n, l, r;
    printf("Enter size of array: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 10000) {
        puts("Enter an array size from 1 to 10000.");
        return 1;
    }
    int arr[n];
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) return 1;
    }

    printf("Enter start and end indices: ");
    if (scanf("%d %d", &l, &r) != 2 || l < 0 || r < l || r >= n) {
        puts("Invalid indices.");
        return 1;
    }

    printf("Subarray: ");
    for (int i = l; i <= r; i++) printf("%d ", arr[i]);
    return 0;
}