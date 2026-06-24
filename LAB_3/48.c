//Write a program to extract all numbers from a given string.
#include <stdio.h>
int main() {
    char s[100];
    int i;
    printf("Enter string: ");
    scanf(" %[^\n]", s);
    printf("Numbers: ");
    for(i = 0; s[i] != '\0'; i++)
        if(s[i] >= '0' && s[i] <= '9') printf("%c", s[i]);
    return 0;
}

