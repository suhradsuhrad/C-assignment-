/* Student: suhrad
 * Exercise 26 - Guess the Hidden Number
 * Guess a random number from 1 to 50 with higher/lower hints.
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int target, guess, attempts = 0;

    srand((unsigned)time(NULL));
    target = rand() % 50 + 1;

    do {
        printf("Guess 1-50: ");
        if (scanf("%d", &guess) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
        attempts++;

        if (guess < target)
            printf("Too low\n");
        else if (guess > target)
            printf("Too high\n");
    } while (guess != target);

    printf("Won in %d attempt(s)\n", attempts);
    return 0;
}
