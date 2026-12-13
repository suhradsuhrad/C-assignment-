/* Student: suhrad
 * Exercise 29 - Three-Question Quiz
 * Answer three multiple-choice questions and get a score out of 3.
 */
#include <stdio.h>

int main(void)
{
    int answer, score = 0;

    printf("Q1. Capital of India?\n");
    printf("    1. Mumbai   2. New Delhi   3. Pune\n");
    printf("Answer: ");
    if (scanf("%d", &answer) != 1) return 1;
    if (answer == 2) score++;

    printf("Q2. How many bits are in a byte?\n");
    printf("    1. Four   2. Eight   3. Sixteen\n");
    printf("Answer: ");
    if (scanf("%d", &answer) != 1) return 1;
    if (answer == 2) score++;

    printf("Q3. Which file extension is used for C++ source files?\n");
    printf("    1. .c   2. .cpp   3. .txt\n");
    printf("Answer: ");
    if (scanf("%d", &answer) != 1) return 1;
    if (answer == 2) score++;

    printf("Your score: %d/3\n", score);
    return 0;
}
