/* Student: suhrad
 * Exercise 15 - Safe Code Guess
 * Guess the secret three-digit code (100 to 999).
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int secret, guess;

    srand((unsigned)time(NULL));
    secret = rand() % 900 + 100;    /* 100 to 999 */

    printf("Enter the 3-digit safe code: ");
    if (scanf("%d", &guess) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    if (guess == secret)
        printf("Safe unlocked!\n");
    else
        printf("Access denied. The code was %d.\n", secret);

    return 0;
}
