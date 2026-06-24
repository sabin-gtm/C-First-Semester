//Write a program to calculate the sum of all elements in a matrix.
#include <stdio.h>
int main() {
    int r, c, a[10][10], i, j, s = 0;
    printf("Enter rows and cols: ");
    scanf("%d %d", &r, &c);
    printf("Enter elements:\n");
    for(i = 0; i < r; i++)
        for(j = 0; j < c; j++) scanf("%d", &a[i][j]), s += a[i][j];
    printf("Sum = %d", s);
    return 0;
}

