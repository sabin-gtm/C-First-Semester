/*21. Write a program to show the difference between an expression and a statement.*/

#include <stdio.h>

int main()
{
    int a=1,b=2;
    printf("Expression: a+b = %d\n",a+b);
    a=3; /* statement */
    printf("After stmt a=%d\n",a);
    return 0;
}
