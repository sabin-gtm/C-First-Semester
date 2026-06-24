//Write a program to remove duplicate elements from an array.
#include <stdio.h>
int main() {
    int n, a[100], i, j, k;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for(i = 0; i < n; i++) scanf("%d", &a[i]);
    for(i = 0; i < n; i++)
        for(j = i + 1; j < n; j++)
            if(a[i] == a[j]) {
                for(k = j; k < n - 1; k++) a[k] = a[k + 1];
                n--;
                j--;
            }
    printf("After removing: ");
    for(i = 0; i < n; i++) printf("%d ", a[i]);
    return 0;
}

