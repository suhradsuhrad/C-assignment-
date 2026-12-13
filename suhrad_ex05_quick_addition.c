/* Student: suhrad
 * Exercise 05 - Quick Addition Challenge
 * Solve a random addition question.
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int a, b, answer;

    srand((unsigned)time(NULL));
    a = rand() % 50 + 1;
    b = rand() % 50 + 1;

    printf("What is %d + %d ? ", a, b);
    if (scanf("%d", &answer) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    if (answer == a + b)
        printf("Correct!\n");
    else
        printf("Incorrect. The answer is %d.\n", a + b);

    return 0;
}
