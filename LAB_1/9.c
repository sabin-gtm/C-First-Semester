#include <stdio.h>

int main() {
    int a, b, c;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    c = (a += 2, b += 3, a + b);
    printf("Result: %d\n", c);
    return 0;
}