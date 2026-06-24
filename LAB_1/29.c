#include <stdio.h>

/*29. Write a program to input and display a string using gets() and puts().*/

int main()
{
    char s[100];
    printf("Enter string: ");
    gets(s);
    puts(s);
    return 0;
}
