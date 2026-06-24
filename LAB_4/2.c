//Write a C program to create a function that prints your name and college name (no argument, no return type).
#include <stdio.h>
void print();  // Forward declaration

int main() {
    print();
    return 0;
}
void print() {
    printf("Name: Sabin Gautam\n");
    printf("College: HIMALAYAN College\n");
}
