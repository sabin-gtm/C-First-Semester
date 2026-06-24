#include <stdio.h>

int main() {
    float s1, s2, s3, s4, s5, total, per;
    printf("Enter marks: ");
    scanf("%f %f %f %f %f", &s1, &s2, &s3, &s4, &s5);
    total = s1 + s2 + s3 + s4 + s5;
    per = total / 5;
    if (per >= 80) printf("Distinction\n");
    else if (per >= 60) printf("First Division\n");
    else if (per >= 50) printf("Second Division\n");
    else if (per >= 40) printf("Third Division\n");
    else printf("Fail\n");
    return 0;
}