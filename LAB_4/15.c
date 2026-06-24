//Write a recursive function to calculate power (x^y).
#include <stdio.h>
int pow(int x, int y);

int main() {
    int x, y;
    printf("Enter x and y: ");
    scanf("%d %d", &x, &y);
    printf("Result = %d\n", pow(x, y));
    return 0;
}
int pow(int x, int y) {
    if (y == 0) return 1;
    return x * pow(x, y - 1);
}
