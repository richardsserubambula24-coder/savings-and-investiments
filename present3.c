#include <stdio.h>

// SECURITY PIN (you can change it)
#define CORRECT_PIN 1234

// Fake note detection
int isFakeNote 0760254918(Ssemakula Lawrence )   (float amount) 
 {
    if ((int)amount % 1000 == 0 || (int)amount % 500 == 0 || (int)amount % 200 == 0)
        return 0;   // Genuine notes
    return 1;       // Fake note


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

    if (isFakeNote(amount)) {
        printf("? FAKE NOTE DETECTED! Deposit cancelled.\n");
        return balance;
    }

    balance += amount;
    printf("Deposit successful: %.2f\n", amount);
    return balance;
}

float withdraw(float balance, float amount) {
    printf("\n--- WITHDRAW ---\n");

    if (amount <= 0) {
        printf("Invalid withdrawal amount!\n");
        return balance;
    }
    if (amount > balance) {
        printf("Insufficient balance!\n");
        return balance;
    }

    balance -= amount;
    printf("Withdrawal successful: %.2f\n", amount);
    return balance;
}

int main() {
    float balance = 1000.0;
    int choice;
    float amount;
    int enteredPin;

    printf("=== AGENCY BANKING SYSTEM ===\n");

    // --- SECURITY PIN CHECK ---
    printf("Enter your 4-digit PIN: ");
    scanf("%d", &enteredPin);

    if (enteredPin != CORRECT_PIN) {
        printf("\n? Incorrect PIN! Access denied.\n");
        return 0;
    }

    printf("\n? PIN Verified Successfully!\n");

    printf("\n1. Check Balance\n");
    printf("2. Deposit Money\n");
    printf("3. Withdraw Money\n");
    printf("4. Exit\n");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    if (choice == 1) {
        checkBalance(balance);
    }
    else if (choice == 2) {
        printf("Enter deposit amount: ");
        scanf("%f", &amount);
        balance = deposit(balance, amount);
        checkBalance(balance);
    }
    else if (choice == 3) {
        printf("Enter withdrawal amount: ");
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

