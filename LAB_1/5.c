#include <stdio.h>

int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    n += 10;
    printf("+=: %d\n", n);
    n -= 5;
    printf("-=: %d\n", n);
    n *= 2;
    printf("*=: %d\n", n);
    n /= 4;
    printf("/=: %d\n", n);
    return 0;
}