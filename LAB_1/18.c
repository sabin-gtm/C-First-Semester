/*18. Write a program to demonstrate operator precedence using multiple operators in one expression.*/

#include <stdio.h>

int main()
{
    int a=2,b=3,c=4,d=5,e=6,f=7,res;
    res = a + b * c / d - e % f;
    printf("Result of 2+3*4/5-6%%7 = %d\n",res);
    return 0;
}
