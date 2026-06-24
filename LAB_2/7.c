#include <stdio.h>

int main() {
    int m;
    printf("Enter month number (1-12): ");
    scanf("%d", &m);
    if (m == 2) printf("28 or 29 days\n");
    else if (m == 4 || m == 6 || m == 9 || m == 11) printf("30 days\n");
    else if (m >= 1 && m <= 12) printf("31 days\n");
    else printf("Invalid month\n");
    return 0;
}