//Write a program to sort array elements in ascending order using bubble sort.
#include <stdio.h>
int main() {
    int n, a[100], i, j, t;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for(i = 0; i < n; i++) scanf("%d", &a[i]);
    for(i = 0; i < n - 1; i++)
        for(j = 0; j < n - 1 - i; j++)
            if(a[j] > a[j + 1]) {
                t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
    printf("Sorted: ");
    for(i = 0; i < n; i++) printf("%d ", a[i]);
    return 0;
}

