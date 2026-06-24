//Write a program to find the frequency of each element in an array.
#include <stdio.h>
int main() {
    int n, a[100], f[100] = {0}, i, j;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for(i = 0; i < n; i++) scanf("%d", &a[i]);
    for(i = 0; i < n; i++) {
        if(f[i] == -1) continue;
        f[i] = 1;
        for(j = i + 1; j < n; j++)
            if(a[i] == a[j]) {
                f[i]++;
                f[j] = -1;
            }
    }
    for(i = 0; i < n; i++)
        if(f[i] != -1) printf("%d occurs %d times\n", a[i], f[i]);
    return 0;
}

