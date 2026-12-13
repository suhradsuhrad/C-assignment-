/* Student: suhrad
 * Exercise 11 - Word Length Guess
 * Guess the length of a secret word.
 */
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char word[] = "computer";
    int length = (int)strlen(word);
    int guess;

    printf("Guess the length of the secret word: ");
    if (scanf("%d", &guess) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("The secret word is: %s\n", word);

    if (guess == length)
        printf("Correct!\n");
    else
        printf("Incorrect! The word has %d letters.\n", length);

    return 0;
}
