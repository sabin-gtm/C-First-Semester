//Write a C program to create a function that accepts a number and returns its square.
#include <stdio.h>
int sq(int n);

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("Square = %d\n", sq(n));
    return 0;
}
int sq(int n) {
    return n * n;
}
