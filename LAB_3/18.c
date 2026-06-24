 //Write a program to check whether a given matrix is an identity matrix.
#include <stdio.h>
int main() {
    int n, a[10][10], i, j, f = 1;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("Enter elements:\n");
    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++) scanf("%d", &a[i][j]);
    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            if((i == j && a[i][j] != 1) || (i != j && a[i][j] != 0)) f = 0;
    if(f) printf("Identity matrix");
    else printf("Not identity matrix");
    return 0;
}

