/*15. Write a program to perform left shift and right shift operations.*/

#include <stdio.h>

int main()
{
    int a,n;
    printf("Enter number and shift: ");
    scanf("%d %d",&a,&n);
    printf("Left shift: %d\n",a << n);
    printf("Right shift: %d\n",a >> n);
    return 0;
}
