//Write a program to reverse a given string.
#include <stdio.h>
int main() {
    char s[100], t;
    int i, j;
    printf("Enter string: ");
    scanf(" %[^\n]", s);
    for(i = 0; s[i] != '\0'; i++);
    for(j = 0; j < i / 2; j++) {
        t = s[j];
        s[j] = s[i - 1 - j];
        s[i - 1 - j] = t;
    }
    printf("Reversed: %s", s);
    return 0;
}

