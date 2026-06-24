//Write a program to perform run-length encoding of a string (e.g., "aaabbc" -> "a3b2c1").
#include <stdio.h>
int main() {
    char s[100];
    int i, c = 1;
    printf("Enter string: ");
    scanf(" %[^\n]", s);
    for(i = 0; s[i] != '\0'; i++) {
        if(s[i] == s[i + 1]) c++;
        else {
            printf("%c%d", s[i], c);
            c = 1;
        }
    }
    return 0;
}

