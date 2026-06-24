//Write a program to generate all possible substrings of a given string.
#include <stdio.h>
int main() {
    char s[100];
    int i, j, k;
    printf("Enter string: ");
    scanf(" %[^\n]", s);
    for(i = 0; s[i] != '\0'; i++)
        for(j = i; s[j] != '\0'; j++) {
            for(k = i; k <= j; k++) printf("%c", s[k]);
            printf("\n");
        }
    return 0;
}

