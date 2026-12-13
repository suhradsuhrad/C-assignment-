/* Student: suhrad
 * Exercise 10 - Missing Number Puzzle
 * Sequence 3, 6, 9, 12, ?  -- each term is the previous term + 3.
 */
#include <stdio.h>

int main(void)
{
    int sequence[] = {3, 6, 9, 12};
    int n = sizeof(sequence) / sizeof(sequence[0]);
    int answer = 15;                /* 12 + 3 */
    int guess, i;

    printf("Sequence: ");
    for (i = 0; i < n; i++)
        printf("%d, ", sequence[i]);
    printf("?\n");

    printf("Your answer: ");
    if (scanf("%d", &guess) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    if (guess == answer)
        printf("Correct! Each term adds 3.\n");
    else
        printf("Incorrect. The missing number is %d.\n", answer);

    return 0;
}
