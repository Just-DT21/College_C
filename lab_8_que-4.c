#include <stdio.h>
int main() {
    int n, pos = 0, neg = 0, odd = 0, even = 0, zero = 0;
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

    for (int i = 0; i < n; i++) {
        if (arr[i] > 0) pos++;
        else if (arr[i] < 0) neg++;
        else zero++;
        if (arr[i] != 0 && arr[i] % 2 == 0) even++;
        else if (arr[i] % 2 != 0) odd++;
    }
    printf("Pos: %d, Neg: %d, Odd: %d, Even: %d, Zero: %d", pos, neg, odd, even, zero);
    return 0;
}