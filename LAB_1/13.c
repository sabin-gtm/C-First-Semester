#include <stdio.h>

int main() {
    int a, b, c, s;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    s = (a < b) ? ((a < c) ? a : c) : ((b < c) ? b : c);
    printf("Smallest: %d\n", s);
    return 0;
}
 