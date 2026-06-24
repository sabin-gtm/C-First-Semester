//Write a program to convert an uppercase string to lowercase without using tolower().
#include <stdio.h>
int main() {
    char s[100];
    int i;
    printf("Enter string: ");
    scanf(" %[^\n]", s);
    for(i = 0; s[i] != '\0'; i++)
        if(s[i] >= 'A' && s[i] <= 'Z') s[i] = s[i] + 32;
    printf("Lowercase: %s", s);
    return 0;
}

