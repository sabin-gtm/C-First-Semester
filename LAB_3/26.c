//Write a C program to accept a string from the user and display it.
#include <stdio.h>
int main() {
    char s[100];
    printf("Enter string: ");
    scanf(" %[^\n]", s);
    printf("%s", s);
    return 0;
}

