//Write a program to count the number of even and odd elements in an array.
#include <stdio.h>
int main() {
    int n, a[100], i, e = 0, o = 0;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        if(a[i] % 2 == 0) e++;
        else o++;
    }
    printf("Even = %d\nOdd = %d", e, o);
    return 0;
}

