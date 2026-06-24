//Write a program to remove extra spaces between words (keep single space).
#include <stdio.h>
int main() {
    char s[100], r[100];
    int i, j = 0, f = 0;
    printf("Enter string: ");
    scanf(" %[^\n]", s);
    for(i = 0; s[i] != '\0'; i++) {
        if(s[i] != ' ') {
            if(f && j > 0) r[j++] = ' ';
            r[j++] = s[i];
            f = 0;
        } else f = 1;
    }
    r[j] = '\0';
    printf("Result: %s", r);
    return 0;
}

