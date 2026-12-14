#include <stdio.h>
int main() {
    int n, max, min;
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

    max = min = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > max) max = arr[i];
        if (arr[i] < min) min = arr[i];
    }
    printf("Max: %d, Min: %d", max, min);
    return 0;
}