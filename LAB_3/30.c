//Write a program to compare two strings without using strcmp().
#include <stdio.h>
int main() {
    char s1[100], s2[100];
    int i, d = 0;
    printf("Enter first string: ");
    scanf(" %[^\n]", s1);
    printf("Enter second string: ");
    scanf(" %[^\n]", s2);
    for(i = 0; s1[i] != '\0' || s2[i] != '\0'; i++)
        if(s1[i] != s2[i]) {
            d = s1[i] - s2[i];
            break;
        }
    if(d == 0) printf("Equal");
    else printf("Not equal (diff = %d)", d);
    return 0;
}

