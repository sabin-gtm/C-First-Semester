//Write a program to find largest element in an array using a function.
#include <stdio.h>
int large(int a[], int n);

int main() {
    int a[100], n, i;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("Largest = %d\n", large(a, n));
    return 0;
}
int large(int a[], int n) {
    int i, l = a[0];
    for (i = 1; i < n; i++)
        if (a[i] > l) l = a[i];
    return l;
}
