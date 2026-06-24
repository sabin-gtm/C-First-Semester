//Write a program to pass a 1D array to a function and print its elements.
#include <stdio.h>
void print(int a[], int n);

int main() {
    int a[100], n, i;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    print(a, n);
    return 0;
}
void print(int a[], int n) {
    int i;
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");
}
