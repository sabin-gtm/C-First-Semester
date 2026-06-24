#include <stdio.h>

/*36. Write a program to convert distance from kilometers to meters and centimeters.*/

int main()
{
    float k,m,cm;
    printf("Enter km: ");
    scanf("%f",&k);
    m=k*1000;
    cm=k*100000;
    printf("%.0f m %.0f cm\\n",m,cm);
    return 0;
}
