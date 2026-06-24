/*17. Write a program to swap two numbers without using a third variable using bitwise operators.*/

#include <stdio.h>

int main()
{
    int a,b;
    printf("Enter two numbers: ");
    scanf("%d %d",&a,&b);
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;
    printf("After swap: a=%d b=%d\n",a,b);
    return 0;
}
