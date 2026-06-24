/*20. Write a program to identify and demonstrate valid and invalid expressions in C.*/

#include <stdio.h>

int main()
{
    printf("Valid: (a+b)*c, a==b, i++\n");
    printf("Invalid: a+++b (ambiguous), 'a'+1=2, a&b=1\n");
    return 0;
}
