//Write a program to sort the words in a sentence alphabetically.
#include <stdio.h>
#include <string.h>
int main() {
    char s[100], w[10][20], t[20];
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
    for(i = 0; i < c; i++)
        for(j = 0; j < c - i; j++)
            if(strcmp(w[j], w[j + 1]) > 0) {
                strcpy(t, w[j]);
                strcpy(w[j], w[j + 1]);
                strcpy(w[j + 1], t);
            }
    printf("Sorted: ");
    for(i = 0; i <= c; i++) printf("%s ", w[i]);
    return 0;
}

