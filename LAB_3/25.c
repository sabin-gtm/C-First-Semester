//Write a program to find all leaders in an array (element greater than all elements to its right).
#include <stdio.h>
int main() {
    int n, a[100], i, j, f;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for(i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Leaders: ");
    for(i = 0; i < n; i++) {
        f = 1;
        for(j = i + 1; j < n; j++)
            if(a[j] > a[i]) f = 0;
        if(f) printf("%d ", a[i]);
    }
    return 0;
}

