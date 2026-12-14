#include <stdio.h>
int main() {
    int m, days = 0;
    printf("Enter number of months (1-12): ");
    if (scanf("%d", &m) != 1) return 1;
    if (m < 1 || m > 12) {
        puts("Enter a month count from 1 to 12.");
        return 1;
    }
    const int month_days[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    for (int i = 0; i < m; i++) days += month_days[i];
    printf("Total days: %d\n", days);
    return 0;
}
