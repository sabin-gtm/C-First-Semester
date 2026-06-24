//Write a program to replace all occurrences of a character with another character in a string.
#include <stdio.h>
int main() {
    char s[100], a, b;
    int i;
    printf("Enter string: ");
    scanf(" %[^\n]", s);
    printf("Enter char to replace and new char: ");
    scanf(" %c %c", &a, &b);
    for(i = 0; s[i] != '\0'; i++)
        if(s[i] == a) s[i] = b;
    printf("Result: %s", s);
    return 0;
}

