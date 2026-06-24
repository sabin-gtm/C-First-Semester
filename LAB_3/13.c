//Write a program to add two matrices of the same size.
#include <stdio.h>
int main() {
    int r, c, a[10][10], b[10][10], i, j;
    printf("Enter rows and cols: ");
    scanf("%d %d", &r, &c);
    printf("Enter first matrix:\n");
    for(i = 0; i < r; i++)
        for(j = 0; j < c; j++) scanf("%d", &a[i][j]);
    printf("Enter second matrix:\n");
    for(i = 0; i < r; i++)
        for(j = 0; j < c; j++) scanf("%d", &b[i][j]);
    printf("Sum:\n");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) printf("%d ", a[i][j] + b[i][j]);
        printf("\n");
    }
    return 0;
}

