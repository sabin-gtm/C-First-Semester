//Write a program to find sum of elements of an array using a function.
#include <stdio.h>
int sum(int a[], int n);

int main() {
    int a[100], n, i;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("Sum = %d\n", sum(a, n));
    return 0;
}
int sum(int a[], int n) {
    int i, s = 0;
    for (i = 0; i < n; i++)
        s = s + a[i];
    return s;
}
