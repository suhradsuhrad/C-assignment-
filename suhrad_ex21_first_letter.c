/* Student: suhrad
 * Exercise 21 - First Letter Guess
 * Guess the first letter of the secret animal using a clue.
 */
#include <stdio.h>
#include <ctype.h>

int main(void)
{
    const char word[] = "elephant";
    char guess;

    printf("Clue: a large animal with a trunk.\n");
    printf("Guess the first letter: ");
    if (scanf(" %c", &guess) != 1) {
        printf("No input received.\n");
        return 1;
    }

    if (tolower((unsigned char)guess) == word[0])
        printf("Correct! The first letter is %c.\n", word[0]);
    else
        printf("Not correct. It is %s.\n", word);

    return 0;
}
