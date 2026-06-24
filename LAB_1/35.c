#include <stdio.h>

/*35. Write a program to calculate the square and cube of a number.*/

int main()
{
    int n,sq,cu;
    printf("Enter n: ");
    scanf("%d",&n);
    sq=n*n;
    cu=n*n*n;
    printf("Square=%d Cube=%d\\n",sq,cu);
    return 0;
}
