//Write a program to insert an element at a specific position in an array.
#include <stdio.h>
int main() {
    int n, a[100], i, pos, x;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for(i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Enter position and element: ");
    scanf("%d %d", &pos, &x);
    for(i = n; i >= pos; i--) a[i] = a[i - 1];
    a[pos - 1] = x;
    n++;
    printf("After insert: ");
    for(i = 0; i < n; i++) printf("%d ", a[i]);
    return 0;
}

