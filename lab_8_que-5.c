#include <stdio.h>
int main() {
    int n;
    printf("Enter size of array: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 10000) {
        puts("Enter an array size from 1 to 10000.");
        return 1;
    }
    int arr[n], rev[n];
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) return 1;
    }

    for (int i = 0; i < n; i++) rev[i] = arr[n - i - 1];
    printf("Reversed array: ");
    for (int i = 0; i < n; i++) printf("%d ", rev[i]);
    return 0;
}