//Write a program to calculate and display the sum and average of elements in an array.
#include <stdio.h>
int main() {
    int n, a[100], i;
    float s = 0;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for(i = 0; i < n; i++) scanf("%d", &a[i]), s += a[i];
    printf("Sum = %.0f\nAverage = %.2f", s, s / n);
    return 0;
}

