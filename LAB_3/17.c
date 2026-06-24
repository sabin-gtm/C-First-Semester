//Write a program to calculate the sum of main diagonal and anti-diagonal elements.
#include <stdio.h>
int main() {
    int n, a[10][10], i, j, s1 = 0, s2 = 0;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("Enter elements:\n");
    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++) scanf("%d", &a[i][j]);
    for(i = 0; i < n; i++) {
        s1 += a[i][i];
        s2 += a[i][n - 1 - i];
    }
    printf("Main diagonal = %d\nAnti diagonal = %d", s1, s2);
    return 0;
}

