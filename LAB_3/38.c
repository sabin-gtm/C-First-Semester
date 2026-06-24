//Write a program to capitalize the first letter of each word in a sentence.
#include <stdio.h>
int main() {
    char s[100];
    int i;
    printf("Enter string: ");
    scanf(" %[^\n]", s);
    if(s[0] >= 'a' && s[0] <= 'z') s[0] -= 32;
    for(i = 1; s[i] != '\0'; i++)
        if(s[i - 1] == ' ' && s[i] >= 'a' && s[i] <= 'z') s[i] -= 32;
    printf("Capitalized: %s", s);
    return 0;
}

