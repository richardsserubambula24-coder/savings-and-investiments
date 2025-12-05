#include <stdio.h>

void checkBalance(float balance) {
    printf("\n--- CHECK BALANCE ---\n");
    printf("Your current balance is: %.2f\n", balance);
}

float deposit(float balance, float amount) {
    printf("\n--- DEPOSIT ---\n");
    if (amount <= 0) {
        printf("Invalid deposit amount!\n");
        return balance;
    }
    balance += amount;
    printf("You deposited %.2f successfully.\n", amount);
    return balance;
}

float withdraw(float balance, float amount) {
    printf("\n--- WITHDRAW ---\n");
    if (amount <= 0) {
        printf("Invalid withdraw amount!\n");
        return balance;
    }
    if (amount > balance) {
        printf("Insufficient balance!\n");
        return balance;
    }
    balance -= amount;
    printf("You withdrew %.2f successfully.\n", amount);
    return balance;
}

int main() {
    float balance = 1000.0;   // Starting float
    int choice;
    float amount;

    printf("=== AGENCY BANKING SYSTEM ===\n");
    printf("1. Check Balance\n");
    printf("2. Deposit Money\n");
    printf("3. Withdraw Money\n");
    printf("4. Exit\n");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    if (choice == 1) {
        checkBalance(balance);
    }
    else if (choice == 2) {
        printf("Enter amount to deposit: ");
        scanf("%f", &amount);
        balance = deposit(balance, amount);
        checkBalance(balance);
    }
    else if (choice == 3) {
        printf("Enter amount to withdraw: ");
        scanf("%f", &amount);
        balance = withdraw(balance, amount);
        checkBalance(balance);
    }
    else if (choice == 4) {
        printf("\nExiting system...\n");
    }
    else {
        printf("\nInvalid choice!\n");
    }

    return 0;
}

