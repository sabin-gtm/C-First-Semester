//Write a program to separate even and odd numbers into two different arrays.
#include <stdio.h>
int main() {
    int n, a[100], e[100], o[100], i, ec = 0, oc = 0;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        if(a[i] % 2 == 0) e[ec++] = a[i];
        else o[oc++] = a[i];
    }
    printf("Even: ");
    for(i = 0; i < ec; i++) printf("%d ", e[i]);
    printf("\nOdd: ");
    for(i = 0; i < oc; i++) printf("%d ", o[i]);
    return 0;
}

