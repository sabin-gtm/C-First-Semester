#include <stdio.h>

/*32. Write a program to calculate the area and perimeter of a rectangle.*/

int main()
{
    float l,w,a,p;
    printf("Enter length width: ");
    scanf("%f %f",&l,&w);
    a=l*w;
    p=2*(l+w);
    printf("Area=%.2f Perimeter=%.2f\n",a,p);
    return 0;
}
