/* Student: suhrad
 * Exercise 07 - Divisibility Quiz
 * Is a random number (10-99) divisible by 2, 3 or 5?
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int number, divisor, player_says, correct;

    srand((unsigned)time(NULL));
    number = rand() % 90 + 10;      /* 10 to 99 */

    printf("Number: %d\n", number);
    printf("Choose a divisor (2, 3 or 5): ");
    if (scanf("%d", &divisor) != 1 || (divisor != 2 && divisor != 3 && divisor != 5)) {
        printf("Invalid divisor.\n");
        return 1;
    }

    printf("Is it divisible? 1 = Yes, 0 = No: ");
    if (scanf("%d", &player_says) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    correct = (number % divisor == 0);
    if (player_says == correct)
        printf("Correct!\n");
    else
        printf("Incorrect.\n");

    return 0;
}
