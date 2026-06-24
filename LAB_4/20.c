//Write a program to count even and odd numbers in an array using a function.
#include <stdio.h>
void count(int a[], int n);

int main() {
    int a[100], n, i;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    count(a, n);
    return 0;
}
void count(int a[], int n) {
    int i, e = 0, o = 0;
    for (i = 0; i < n; i++) {
        if (a[i] % 2 == 0) e++;
        else o++;
    }
    printf("Even = %d, Odd = %d\n", e, o);
}
