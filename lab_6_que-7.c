#include <stdio.h>
int main() {
    int n, rev = 0, temp;
    if (scanf("%d", &n) != 1) return 1;
    temp = n;
    while (temp > 0) {
        rev = rev * 10 + temp % 10;
        temp /= 10;
    }
    printf(rev == n ? "Palindrome" : "Not Palindrome");
    return 0;
}
