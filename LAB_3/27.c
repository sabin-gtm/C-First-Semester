//Write a program to find the length of a string without using built-in functions.
#include <stdio.h>
int main() {
    char s[100];
    int i, l = 0;
    printf("Enter string: ");
    scanf(" %[^\n]", s);
    for(i = 0; s[i] != '\0'; i++) l++;
    printf("Length = %d", l);
    return 0;
}

