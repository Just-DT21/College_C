#include <stdio.h>
int main() {
    int a, b;
    printf("Enter two numbers: ");
    if (scanf("%d %d", &a, &b) != 2) return 1;
    if ((b != 0 && (long long)a % b == 0) || (a != 0 && (long long)b % a == 0))
        printf("One is a multiple of the other\n");
    else
        printf("Not multiples\n");
    return 0;
}
