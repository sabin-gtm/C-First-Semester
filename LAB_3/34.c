//Write a program to count digits, spaces, and special characters in a string.
#include <stdio.h>
int main() {
    char s[100];
    int i, d = 0, sp = 0, sc = 0;
    printf("Enter string: ");
    scanf(" %[^\n]", s);
    for(i = 0; s[i] != '\0'; i++) {
        if(s[i] >= '0' && s[i] <= '9') d++;
        else if(s[i] == ' ') sp++;
        else if(!((s[i] >= 'a' && s[i] <= 'z') || (s[i] >= 'A' && s[i] <= 'Z'))) sc++;
    }
    printf("Digits = %d\nSpaces = %d\nSpecial = %d", d, sp, sc);
    return 0;
}

