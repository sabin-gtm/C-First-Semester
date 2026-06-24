//Write a C program to check whether a number is even or odd using a function.
#include <stdio.h>
int check(int n);

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (check(n) == 0)
        printf("Even\n");
    else
        printf("Odd\n");
    return 0;
}
int check(int n) {
    return n % 2;
}
