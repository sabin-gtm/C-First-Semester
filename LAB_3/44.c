//Write a program to reverse the words in a sentence (e.g., "Hello World" -> "World Hello").
#include <stdio.h>
int main() {
    char s[100], w[10][20];
    int i, j = 0, k = 0, c;
    printf("Enter string: ");
    scanf(" %[^\n]", s);
    for(i = 0; s[i] != '\0'; i++) {
        if(s[i] != ' ') w[j][k++] = s[i];
        else {
            w[j][k] = '\0';
            j++;
            k = 0;
        }
    }
    w[j][k] = '\0';
    c = j;
    printf("Reversed: ");
    for(i = c; i >= 0; i--) printf("%s ", w[i]);
    return 0;
}

