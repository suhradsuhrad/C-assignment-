/* Student: suhrad
 * Exercise 01 - Secret Number Guessing
 * Guess a random number from 1 to 20 with higher/lower hints.
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int target, guess, tries = 0;

    srand((unsigned)time(NULL));
    target = rand() % 20 + 1;

    printf("Guess a number from 1 to 20.\n");

    do {
        printf("Guess: ");
        if (scanf("%d", &guess) != 1) {
            printf("Invalid input. Program stopped.\n");
            return 1;
        }
        tries++;

        if (guess < target)
            printf("Too low\n");
        else if (guess > target)
            printf("Too high\n");
    } while (guess != target);

    printf("Correct in %d attempt(s)!\n", tries);
    return 0;
}
