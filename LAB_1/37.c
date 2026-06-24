#include <stdio.h>

/*37. Write a program to calculate the total marks and percentage of five subjects.*/

int main()
{
    int a,b,c,d,e,tot;
    float p;
    printf("Enter 5 marks: ");
    scanf("%d %d %d %d %d",&a,&b,&c,&d,&e);
    tot=a+b+c+d+e;
    p=tot/5.0;
    printf("Total=%d %%c=%.2f\\n",tot,p);
    return 0;
}
