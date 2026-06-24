//Write a program to demonstrate call by reference using pointers (swap two numbers).
#include <stdio.h>
void swap(int *a, int *b);

int main() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("Before: %d %d\n", a, b);
    swap(&a, &b);
    printf("After: %d %d\n", a, b);
    return 0;
}
void swap(int *a, int *b) {
    int t = *a;
    *a = *b;
    *b = t;
}
