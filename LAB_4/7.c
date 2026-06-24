//Write a C program to find the largest of three numbers using a function.
#include <stdio.h>
int large(int a, int b, int c);

int main() {
    int a, b, c;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    printf("Largest = %d\n", large(a, b, c));
    return 0;
}
int large(int a, int b, int c) {
    if (a > b && a > c) return a;
    if (b > c) return b;
    return c;
}
