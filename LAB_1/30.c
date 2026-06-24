#include <stdio.h>

/*30. Write a C program to calculate the sum and average of three numbers entered by the user.*/

int main()
{
    int a,b,c;
    float avg;
    printf("Enter three numbers: ");
    scanf("%d %d %d",&a,&b,&c);
    avg=(a+b+c)/3.0;
    printf("Sum=%d Avg=%.2f\n",a+b+c,avg);
    return 0;
}
