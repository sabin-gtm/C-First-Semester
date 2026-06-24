/*19. Write a program to show the order of evaluation of expressions using increment operators.*/

#include <stdio.h>

int main()
{
    int i=1,j=1,k;
    k = i++ + ++j;
    printf("k=%d, i=%d, j=%d (post + pre)\n",k,i,j);
    return 0;
}
