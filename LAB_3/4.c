// Write a program to search for a given element in an array and display its position(s).
#include <stdio.h>
int main()
{
    int n, a[100], i, x, f = 0;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("Enter element to search: ");
    scanf("%d", &x);
    for (i = 0; i < n; i++)
        if (a[i] == x)
            printf("Found at %d\n", i + 1), f = 1;
    if (!f)
        printf("Not found");
    return 0;
}
