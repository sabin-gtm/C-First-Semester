#include <stdio.h>

/*31. Write a program to convert temperature from Celsius to Fahrenheit using a simple formula.*/

int main()
{
    float c,f;
    printf("Enter Celsius: ");
    scanf("%f",&c);
    f=c*9/5.0+32;
    printf("Fahrenheit: %.2f\n",f);
    return 0;
}
