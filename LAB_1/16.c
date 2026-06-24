/*16. Write a program to check whether a number is odd or even using a bitwise operator.*/

#include <stdio.h>

int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    if(n & 1)
        printf("Odd\n");
    else
        printf("Even\n");
    return 0;
}
