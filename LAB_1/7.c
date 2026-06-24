#include <stdio.h>

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    n++;
    printf("Increment: %d\n", n);
    n--;
    printf("Decrement: %d\n", n);
    return 0;
}