/* Student: suhrad
 * Exercise 20 - Vowel Hunt
 * Count the vowels in a word (case-insensitive).
 */
#include <stdio.h>
#include <ctype.h>

int main(void)
{
    char word[100];
    int count = 0;
    int i;

    printf("Enter a word: ");
    if (scanf("%99s", word) != 1) {
        printf("No word entered.\n");
        return 1;
    }

    for (i = 0; word[i] != '\0'; i++) {
        char c = (char)tolower((unsigned char)word[i]);
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
            count++;
    }

    printf("Number of vowels in \"%s\": %d\n", word, count);
    return 0;
}
