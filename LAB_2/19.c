#include <stdio.h>

int main() {
    int n, i, j, s;
    printf("Enter odd N: ");
    scanf("%d", &n);
    if (n % 2 == 0) return 0;
    int mid = n / 2 + 1;
    for (i = 1; i <= mid; i++) {
        for (s = 1; s <= mid - i; s++) printf(" ");
        for (j = 1; j <= 2 * i - 1; j++) printf("*");
        printf("\n");
    }
    for (i = mid - 1; i >= 1; i--) {
        for (s = 1; s <= mid - i; s++) printf(" ");
        for (j = 1; j <= 2 * i - 1; j++) printf("*");
        printf("\n");
    }
    return 0;
}