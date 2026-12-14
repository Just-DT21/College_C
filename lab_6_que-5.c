#include <stdio.h>
int main() {
    int n, isPrime = 1;
    if (scanf("%d", &n) != 1) return 1;
    for (int i = 2; i <= n / i; i++)
        if (n % i == 0) { isPrime = 0; break; }
    printf(isPrime && n > 1 ? "Prime" : "Not Prime");
    return 0;
}

