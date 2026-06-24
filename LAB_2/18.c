#include <stdio.h>

int main() {
    int n, i, j, s;
    printf("Enter N: ");
    scanf("%d", &n);
    for (i = n; i >= 1; i--) {
        for (s = 1; s <= n - i; s++) printf(" ");
        for (j = 1; j <= 2 * i - 1; j++) printf("*");
        printf("\n");
    }
    return 0;
}