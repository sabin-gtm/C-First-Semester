//Write a program to copy one string into another without using strcpy().
#include <stdio.h>
int main() {
    char s[100], d[100];
    int i;
    printf("Enter string: ");
    scanf(" %[^\n]", s);
    for(i = 0; s[i] != '\0'; i++) d[i] = s[i];
    d[i] = '\0';
    printf("Copied: %s", d);
    return 0;
}

