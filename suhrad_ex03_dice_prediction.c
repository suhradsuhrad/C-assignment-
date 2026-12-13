/* Student: suhrad
 * Exercise 03 - Dice Prediction
 * Predict whether a die roll is LOW (1-3) or HIGH (4-6).
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int pick, roll;

    srand((unsigned)time(NULL));

    printf("Predict: 1 = Low (1-3), 2 = High (4-6): ");
    if (scanf("%d", &pick) != 1 || (pick != 1 && pick != 2)) {
        printf("Invalid choice.\n");
        return 1;
    }

    roll = rand() % 6 + 1;
    printf("Die rolled: %d\n", roll);

    if ((pick == 1 && roll <= 3) || (pick == 2 && roll >= 4))
        printf("You win!\n");
    else
        printf("Try again.\n");

    return 0;
}
