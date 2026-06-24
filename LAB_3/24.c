//Write a program to find the missing number in an array of size n containing numbers from 1 to n+1.
#include <stdio.h>
int main() {
    int n, a[100], i, s = 0, t;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for(i = 0; i < n; i++) scanf("%d", &a[i]), s += a[i];
    t = (n + 1) * (n + 2) / 2;
    printf("Missing = %d", t - s);
    return 0;
}

