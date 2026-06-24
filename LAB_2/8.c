#include <stdio.h>

int main() {
    int n, i;
    unsigned long long f = 1;
    printf("Enter a number: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++) f *= i;
    printf("Factorial: %llu\n", f);
    return 0;
}