//Write a C program to calculate simple interest using a user-defined function.
#include <stdio.h>
float si(float p, float r, float t);

int main() {
    float p, r, t;
    printf("Enter P, R, T: ");
    scanf("%f %f %f", &p, &r, &t);
    printf("SI = %.2f\n", si(p, r, t));
    return 0;
}
float si(float p, float r, float t) {
    return (p * r * t) / 100;
}
