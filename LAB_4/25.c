//Write a program to implement a calculator using functions.
#include <stdio.h>
int add(int a, int b);
int sub(int a, int b);
int mul(int a, int b);
int div(int a, int b);

int main() {
    int a, b, ch;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("1.Add 2.Sub 3.Mul 4.Div\nEnter choice: ");
    scanf("%d", &ch);
    if (ch == 1) printf("Result = %d\n", add(a, b));
    else if (ch == 2) printf("Result = %d\n", sub(a, b));
    else if (ch == 3) printf("Result = %d\n", mul(a, b));
    else if (ch == 4) printf("Result = %d\n", div(a, b));
    else printf("Invalid\n");
    return 0;
}
int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }
int mul(int a, int b) { return a * b; }
int div(int a, int b) { return a / b; }
