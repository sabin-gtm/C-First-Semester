#include <stdio.h>

int main() {
    int choice;
    float balance = 1000, amount;
    while (1) {
        printf("\n1.Balance 2.Deposit 3.Withdraw 4.Exit: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: printf("%.2f\n", balance); break;
            case 2: printf("Amount: "); scanf("%f", &amount); balance += amount; break;
            case 3: printf("Amount: "); scanf("%f", &amount); 
                    if (amount <= balance) balance -= amount; 
                    else printf("Insufficient\n"); break;
            case 4: return 0;
        }
    }
    return 0;
}