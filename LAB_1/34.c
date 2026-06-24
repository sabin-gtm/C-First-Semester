#include <stdio.h>

/*34. Write a program to convert days into years, months, and days.*/

int main()
{
    int d,y,m,dd;
    printf("Enter days: ");
    scanf("%d",&d);
    y=d/365;
    m=(d%365)/30;
    dd=d%365%30;
    printf("%d years %d months %d days\\n",y,m,dd);
    return 0;
}
