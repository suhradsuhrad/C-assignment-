/* Student: suhrad
 * Exercise 40 - Virtual Pet
 * Feed (1) or play (2) with a pet. Hunger and happiness are out of 10.
 */
#include <stdio.h>

static int clamp(int value, int low, int high)
{
    if (value < low)  return low;
    if (value > high) return high;
    return value;
}

int main(void)
{
    int hunger = 5, happiness = 5, choice;

    printf("Before: hunger %d/10, happiness %d/10\n", hunger, happiness);
    printf("1. Feed   2. Play\n");
    printf("Choose an action: ");

    if (scanf("%d", &choice) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    if (choice == 1) {
        hunger -= 2;
        happiness += 1;
    } else if (choice == 2) {
        happiness += 2;
        hunger += 1;
    } else {
        printf("Invalid action.\n");
        return 1;
    }

    hunger = clamp(hunger, 0, 10);
    happiness = clamp(happiness, 0, 10);

    printf("After:  hunger %d/10, happiness %d/10\n", hunger, happiness);
    return 0;
}
