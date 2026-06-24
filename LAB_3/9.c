//Write a program to find the second largest and second smallest elements in an array.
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
    printf("Second smallest = %d\nSecond largest = %d", a[1], a[n - 2]);
    return 0;
}

