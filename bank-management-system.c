#include <stdio.h>

float balance = 1000;

void deposit() {
    float amt;
    printf("Amount: ");
    scanf("%f", &amt);
    balance += amt;
}

void withdraw() {
    float amt;
    printf("Amount: ");
    scanf("%f", &amt);
    if (amt <= balance) balance -= amt;
    else printf("Insufficient Balance\n");
}

int main() {
    int ch;
    while (1) {
        printf("\n1.Deposit 2.Withdraw 3.Balance 4.Exit\n");
        scanf("%d", &ch);

        if (ch == 1) deposit();
        else if (ch == 2) withdraw();
        else if (ch == 3) printf("Balance: %.2f\n", balance);
        else break;
    }
}
