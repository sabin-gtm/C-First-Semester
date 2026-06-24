//Write a program to check whether a given string is a palindrome or not.
#include <stdio.h>
int main() {
    char s[100];
    int i, j, f = 1;
    printf("Enter string: ");
    scanf(" %[^\n]", s);
    for(i = 0; s[i] != '\0'; i++);
    for(j = 0; j < i / 2; j++)
        if(s[j] != s[i - 1 - j]) f = 0;
    if(f) printf("Palindrome");
    else printf("Not palindrome");
    return 0;
}

