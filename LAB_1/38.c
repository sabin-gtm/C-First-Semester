#include <stdio.h>

/*38. Write a program to swap two numbers using a third variable*/

int main()
{
    int a,b,temp;
    printf("Enter two numbers: ");
    scanf("%d %d",&a,&b);
    temp=a;
    a=b;
    b=temp;
    printf("After swap a=%d b=%d\\n",a,b);
    return 0;
}
