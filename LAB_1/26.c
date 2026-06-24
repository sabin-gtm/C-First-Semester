/*26. Write a program to input and display integer, float, and character values using scanf() and printf().*/

#include <stdio.h>

int main()
{
    int i;
    float f;
    char ch;
    printf("Enter int float char: ");
    scanf("%d %f %c",&i,&f,&ch);
    printf("i=%d f=%f ch=%c\n",i,f,ch);
    return 0;
}
