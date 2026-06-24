#include <stdio.h>

int main()
{
    float m;
    printf("Enter marks: ");
    scanf("%f", &m);
    if (m >= 40 && m <= 100)
    {
        printf("Pass\n");
    }
    else if (m < 40 && m > 0)
    {
        printf("Fail\n");
    }
    else if(m<0 || m>100)
    {
        printf("Invalid input\n");
    }
    return 0;
}