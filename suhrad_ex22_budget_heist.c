/* Student: suhrad
 * Exercise 22 - Budget Heist Decision
 * Start with 100 coins and buy one item without going over budget.
 */
#include <stdio.h>

int main(void)
{
    int coins = 100;
    int choice, cost;

    printf("You have %d coins.\n", coins);
    printf("1. Rope   (20 coins)\n");
    printf("2. Map    (35 coins)\n");
    printf("3. Tools  (50 coins)\n");
    printf("Choose an item: ");

    if (scanf("%d", &choice) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    switch (choice) {
        case 1: cost = 20; break;
        case 2: cost = 35; break;
        case 3: cost = 50; break;
        default:
            printf("Invalid item.\n");
            return 1;
    }

    if (cost > coins) {
        printf("Not enough coins!\n");
        return 0;
    }

    coins -= cost;
    printf("Remaining coins: %d\n", coins);
    printf("Mission can continue!\n");
    return 0;
}
