#include <stdio.h>

/*28. Write a program to input a character using getc() and display it using putc().*/

int main()
{
    char ch;
    printf("Enter a char: ");
    ch=getc(stdin);
    putc(ch,stdout);
    printf("\n");
    return 0;
}
