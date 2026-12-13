/* Student: suhrad
 * Exercise 24 - Memory Sequence
 * Memorise a digit sequence and type it back.
 */
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char sequence[] = "5831";
    char answer[20];

    printf("Memorise this sequence: %s\n", sequence);
    printf("Type the sequence: ");
    if (scanf("%19s", answer) != 1) {
        printf("No input received.\n");
        return 1;
    }

    if (strcmp(answer, sequence) == 0)
        printf("Excellent memory!\n");
    else
        printf("Sequence mismatch. You typed %s.\n", answer);

    return 0;
}
