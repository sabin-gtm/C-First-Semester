//Write a program to validate an email address format.
#include <stdio.h>
int main() {
    char s[100];
    int i, a = 0, d = 0;
    printf("Enter email: ");
    scanf(" %[^\n]", s);
    for(i = 0; s[i] != '\0'; i++) {
        if(s[i] == '@') a++;
        if(s[i] == '.') d++;
    }
    if(a == 1 && d >= 1) printf("Valid");
    else printf("Invalid");
    return 0;
}

