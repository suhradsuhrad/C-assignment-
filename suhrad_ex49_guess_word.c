/* Student: suhrad
 * Exercise 49 - Guess the Word
 * Guess the secret word in at most three attempts.
 */
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char secret[] = "planet";
    char guess[50];
    int attempt, won = 0;

    for (attempt = 1; attempt <= 3 && !won; attempt++) {
        printf("Attempt %d of 3 - guess the space word: ", attempt);
        if (scanf("%49s", guess) != 1) {
            printf("No input received.\n");
            return 1;
        }

        if (strcmp(guess, secret) == 0)
            won = 1;
        else if (attempt < 3)
            printf("Try again.\n");
    }

    if (won)
        printf("You win!\n");
    else
        printf("Game over. The word was %s.\n", secret);

    return 0;
}
