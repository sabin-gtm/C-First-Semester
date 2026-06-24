//Write a program to check whether a given matrix is a sparse matrix (more zeros than non-zeros).
#include <stdio.h>
int main() {
    int r, c, a[10][10], i, j, z = 0, nz = 0;
    printf("Enter rows and cols: ");
    scanf("%d %d", &r, &c);
    printf("Enter elements:\n");
    for(i = 0; i < r; i++)
        for(j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
            if(a[i][j] == 0) z++;
            else nz++;
        }
    if(z > nz) printf("Sparse matrix");
    else printf("Not sparse");
    return 0;
}

