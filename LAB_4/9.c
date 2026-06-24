//Write a C program to calculate the area of a circle using a function and #define PI.
#include <stdio.h>
#define PI 3.14
float area(float r);

int main() {
    float r;
    printf("Enter radius: ");
    scanf("%f", &r);
    printf("Area = %.2f\n", area(r));
    return 0;
}
float area(float r) {
    return PI * r * r;
}
