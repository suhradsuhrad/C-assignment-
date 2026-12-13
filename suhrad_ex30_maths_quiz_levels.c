/* Student: suhrad
 * Exercise 30 - Maths Quiz Levels
 * Three levels of addition questions; the numbers grow with each level.
 */
#include <stdio.h>

int main(void)
{
    int level, x, y, answer, score = 0;

    for (level = 1; level <= 3; level++) {
        x = level * 4;
        y = level * 3;
        printf("Level %d: %d + %d = ? ", level, x, y);
        if (scanf("%d", &answer) != 1) {
            printf("Invalid input. Quiz stopped.\n");
            return 1;
        }
        if (answer == x + y) {
            printf("Correct\n");
            score++;
        } else {
            printf("Wrong. The answer is %d\n", x + y);
        }
    }

    printf("Final score: %d/3\n", score);
    return 0;
}
