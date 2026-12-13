/* Student: suhrad
 * Exercise 44 - Escape Wallet Puzzle
 * Start with 50 coins. The door unlocks only when the balance is exactly 75.
 */
#include <stdio.h>

#define TARGET 75

int main(void)
{
    int balance = 50, deposit;

    printf("Current balance: %d. Deposit amount: ", balance);
    if (scanf("%d", &deposit) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    if (deposit < 0) {
        printf("Deposit cannot be negative.\n");
        return 1;
    }

    balance += deposit;
    printf("New balance: %d\n", balance);

    if (balance == TARGET)
        printf("Door unlocked!\n");
    else if (balance > TARGET)
        printf("Too much! The balance must be exactly %d.\n", TARGET);
    else
        printf("Not enough. You need %d more coins.\n", TARGET - balance);

    return 0;
}
