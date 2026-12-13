/* Student: suhrad
 * Exercise 32 - Word Scramble
 * Unscramble the letters P P A L E (answer: APPLE). Case does not matter.
 */
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void)
{
    const char scrambled[] = "P P A L E";
    const char answer[] = "APPLE";
    char guess[50];
    int i;

    printf("Unscramble the letters: %s\n", scrambled);
    printf("Your answer: ");
    if (scanf("%49s", guess) != 1) {
        printf("No input received.\n");
        return 1;
    }

    for (i = 0; guess[i] != '\0'; i++)
        guess[i] = (char)toupper((unsigned char)guess[i]);

    if (strcmp(guess, answer) == 0)
        printf("Correct!\n");
    else
        printf("Incorrect. The word is %s.\n", answer);

    return 0;
}
