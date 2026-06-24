//Write a C program to take two integers and prints their multiplication (argument, no return).
#include <stdio.h>
void mul(int a, int b);

int main() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    mul(a, b);
    return 0;
}
void mul(int a, int b) {
    printf("Product = %d\n", a * b);
}
