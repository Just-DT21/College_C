#include <stdio.h>
int main() {
    int N;
    if (scanf("%d", &N) != 1) return 1;
    for (int i = (N % 2 == 0 ? N - 1 : N); i > 0; i -= 2)
        printf("%d ", i);
    return 0;
}
