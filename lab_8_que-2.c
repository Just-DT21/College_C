#include <stdio.h>
int main() {
    int n, sum = 0;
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

    for (int i = 1; i < n; i += 2) sum += arr[i];
    printf("Sum of odd index elements: %d", sum);
    return 0;
}