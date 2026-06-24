//Write a program to generate all permutations of a given string.
#include <stdio.h>
#include <string.h>
void swap(char *a, char *b);
void permute(char *s, int l, int r);
int main() {
    char s[100];
    printf("Enter string: ");
    scanf(" %[^\n]", s);
    permute(s, 0, strlen(s) - 1);
    return 0;
}
void swap(char *a, char *b) { char t = *a; *a = *b; *b = t; }
void permute(char *s, int l, int r) {
    int i;
    if(l == r) printf("%s\n", s);
    else {
        for(i = l; i <= r; i++) {
            swap(&s[l], &s[i]);
            permute(s, l + 1, r);
            swap(&s[l], &s[i]);
        }
    }
}

