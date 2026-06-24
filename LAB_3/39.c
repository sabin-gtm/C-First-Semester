//Write a program to remove all spaces from a given string.
#include <stdio.h>
int main() {
    char s[100], r[100];
    int i, j = 0;
    printf("Enter string: ");
    scanf(" %[^\n]", s);
    for(i = 0; s[i] != '\0'; i++)
        if(s[i] != ' ') r[j++] = s[i];
    r[j] = '\0';
    printf("Without spaces: %s", r);
    return 0;
}

