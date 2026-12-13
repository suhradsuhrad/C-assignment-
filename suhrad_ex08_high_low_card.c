/* Student: suhrad
 * Exercise 08 - High-Low Card Guess
 * Predict whether the next card is higher or lower than the first card.
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int first, next, choice;

    srand((unsigned)time(NULL));
    first = rand() % 13 + 1;        /* card values 1 to 13 */
    next  = rand() % 13 + 1;

    printf("First card: %d\n", first);
    printf("Will the next card be 1 = Higher or 2 = Lower? ");
    if (scanf("%d", &choice) != 1 || (choice != 1 && choice != 2)) {
        printf("Invalid choice.\n");
        return 1;
    }

    printf("Next card: %d\n", next);

    if (first == next)
        printf("Tie! Nobody wins.\n");
    else if ((choice == 1 && next > first) || (choice == 2 && next < first))
        printf("You win!\n");
    else
        printf("You lose.\n");

    return 0;
}
