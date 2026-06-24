#include <stdio.h>

int main()
{
    int a, b;
    printf("Enter a number: ");
    scanf("%d", &a);
    b = a++;
    printf("Post: a=%d, b=%d\n", a, b);
    printf("Enter a number: ");
    scanf("%d", &a);
    b = ++a;
    printf("Pre: a=%d, b=%d\n", a, b);
    return 0;
}