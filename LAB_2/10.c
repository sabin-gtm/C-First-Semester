#include <stdio.h>

int main() {
    int a, b, x, y, t, hcf, lcm;
    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);
    a = x; b = y;
    while (b != 0) {
        t = b;
        b = a % b;
        a = t;
    }
    hcf = a;
    lcm = (x * y) / hcf;
    printf("HCF: %d, LCM: %d\n", hcf, lcm);
    return 0;
}  