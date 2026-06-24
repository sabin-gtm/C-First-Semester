//Write a C program to accept n numbers in an array and display all elements.
#include <stdio.h>
int main() {
    int n, a[100], i;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for(i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Elements: ");
    for(i = 0; i < n; i++) printf("%d ", a[i]);
    return 0;
}

