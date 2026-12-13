/* Student: suhrad
 * Exercise 12 - Multiple Choice Quiz
 * Answer a general knowledge question with three options.
 */
#include <stdio.h>

int main(void)
{
    int answer;

    printf("Which planet is called the Red Planet?\n");
    printf("  1. Earth\n");
    printf("  2. Mars\n");
    printf("  3. Venus\n");
    printf("Your answer: ");

    if (scanf("%d", &answer) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    if (answer == 2)
        printf("Correct!\n");
    else
        printf("Incorrect. The answer is Mars (option 2).\n");

    return 0;
}
