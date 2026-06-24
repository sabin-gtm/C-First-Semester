#include <stdio.h>

int main() {
    float a, b, c, res;
    printf("Enter three numbers: ");
    scanf("%f %f %f", &a, &b, &c);
    res = a + b * c / (a - b);
    printf("Result: %.2f\n", res);
    return 0;
}