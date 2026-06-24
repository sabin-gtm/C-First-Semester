//Write a program to count the number of words in a sentence.
#include <stdio.h>
int main() {
    char s[100];
    int i, w = 0, f = 0;
    printf("Enter string: ");
    scanf(" %[^\n]", s);
    for(i = 0; s[i] != '\0'; i++) {
        if(s[i] != ' ' && !f) {
            w++;
            f = 1;
        } else if(s[i] == ' ') f = 0;
    }
    printf("Words = %d", w);
    return 0;
}

