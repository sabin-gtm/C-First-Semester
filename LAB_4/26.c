 //Write a menu-driven program using functions.
#include <stdio.h>
void hello();
void bye();

int main() {
    int ch;
    do {
        printf("1.Hello 2.Bye 3.Exit\nEnter choice: ");
        scanf("%d", &ch);
        if (ch == 1) hello();
        else if (ch == 2) bye();
    } while (ch != 3);
    return 0;
}
void hello() { printf("Hello\n"); }
void bye() { printf("Bye\n"); }
 