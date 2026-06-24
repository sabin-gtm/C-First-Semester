 //Write a program to find and display the maximum and minimum elements in an array.
#include <stdio.h>
int main() {
    int n, a[100], i, max, min;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for(i = 0; i < n; i++) scanf("%d", &a[i]);
    max = min = a[0];
    for(i = 1; i < n; i++) {
        if(a[i] > max) max = a[i];
        if(a[i] < min) min = a[i];
    }
    printf("Max = %d\nMin = %d", max, min);
    return 0;
}

