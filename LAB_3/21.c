//Write a program to delete an element from a specific position in an array.
#include <stdio.h>
int main() {
    int n, a[100], i, pos;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for(i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Enter position: ");
    scanf("%d", &pos);
    for(i = pos - 1; i < n - 1; i++) a[i] = a[i + 1];
    n--;
    printf("After delete: ");
    for(i = 0; i < n; i++) printf("%d ", a[i]);
    return 0;
}

