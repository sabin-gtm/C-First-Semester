//Write a program to demonstrate call by value (show that original value does not change).
#include <stdio.h>
void change(int a);

int main() {
    int a = 5;
    printf("Before: %d\n", a);
    change(a);
    printf("After: %d\n", a);
    return 0;
}
void change(int a) {
    a = a + 10;
    printf("Inside function: %d\n", a);
}
