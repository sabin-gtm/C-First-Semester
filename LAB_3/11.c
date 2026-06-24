//Write a program to accept elements in a matrix and display it in matrix form.
#include <stdio.h>
int main() {
    int r, c, a[10][10], i, j;
    printf("Enter rows and cols: ");
    scanf("%d %d", &r, &c);
    printf("Enter elements:\n");
    for(i = 0; i < r; i++)
        for(j = 0; j < c; j++) scanf("%d", &a[i][j]);
    printf("Matrix:\n");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) printf("%d ", a[i][j]);
        printf("\n");
    }
    return 0;
}

