//Write a program to concatenate two strings without using strcat().
#include <stdio.h>
int main() {
    char s1[100], s2[100];
    int i, j;
    printf("Enter first string: ");
    scanf(" %[^\n]", s1);
    printf("Enter second string: ");
    scanf(" %[^\n]", s2);
    for(i = 0; s1[i] != '\0'; i++);
    for(j = 0; s2[j] != '\0'; j++, i++) s1[i] = s2[j];
    s1[i] = '\0';
    printf("Concatenated: %s", s1);
    return 0;
}

