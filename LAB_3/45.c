//Write a program to find the longest word in a sentence.
#include <stdio.h>
#include <string.h>
int main() {
    char s[100], w[20], lw[20] = "";
    int i, j = 0;
    printf("Enter string: ");
    scanf(" %[^\n]", s);
    for(i = 0; s[i] != '\0'; i++) {
        if(s[i] != ' ') w[j++] = s[i];
        else {
            w[j] = '\0';
            if(strlen(w) > strlen(lw)) strcpy(lw, w);
            j = 0;
        }
    }
    w[j] = '\0';
    if(strlen(w) > strlen(lw)) strcpy(lw, w);
    printf("Longest: %s", lw);
    return 0;
}

