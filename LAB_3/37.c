//Write a program to toggle the case of each character in a string (lowercase to uppercase and vice versa).
#include <stdio.h>
int main() {
    char s[100];
    int i;
    printf("Enter string: ");
    scanf(" %[^\n]", s);
    for(i = 0; s[i] != '\0'; i++) {
        if(s[i] >= 'a' && s[i] <= 'z') s[i] -= 32;
        else if(s[i] >= 'A' && s[i] <= 'Z') s[i] += 32;
    }
    printf("Toggled: %s", s);
    return 0;
}

