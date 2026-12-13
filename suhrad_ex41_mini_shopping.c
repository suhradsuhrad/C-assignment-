/* Student: suhrad
 * Exercise 41 - Mini Shopping Adventure
 * Spend a 100-coin budget on one item. Buy only if it is affordable.
 */
#include <stdio.h>

int main(void)
{
    int coins = 100, choice, price;

    printf("Your coins: %d\n", coins);
    printf("1. Shield (40)   2. Potion (20)   3. Sword (70)\n");
    printf("Choose an item: ");

    if (scanf("%d", &choice) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    switch (choice) {
        case 1: price = 40; break;
        case 2: price = 20; break;
        case 3: price = 70; break;
        default:
            printf("Invalid item.\n");
            return 1;
    }

    if (price <= coins) {
        coins -= price;
        printf("Purchased! Balance: %d coins\n", coins);
    } else {
        printf("Not enough coins.\n");
    }

    return 0;
}
