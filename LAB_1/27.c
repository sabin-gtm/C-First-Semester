/*27. Write a program to read a single character using getchar() and display it using putchar().*/

#include <stdio.h>

int main()
{
    char ch;
    printf("Enter a char: ");
    ch=getchar();
    putchar(ch);
    printf("\n");
    return 0;
}
