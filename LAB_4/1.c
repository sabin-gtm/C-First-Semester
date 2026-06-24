//Write a C program to create a user-defined function that adds two numbers and returns the result.
#include <stdio.h>
int add(int a, int b);  // Forward declaration

int main() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("Sum = %d\n",add(a,b));
    return 0;
}
int add(int a, int b) {
    return a + b;
}
