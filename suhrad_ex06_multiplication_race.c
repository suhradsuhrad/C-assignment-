/* Student: suhrad
 * Exercise 06 - Multiplication Table Race
 * The player chooses a table; the program asks a random product from it.
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int table, multiplier, answer;

    srand((unsigned)time(NULL));

    printf("Choose a multiplication table (1-10): ");
    if (scanf("%d", &table) != 1 || table < 1 || table > 10) {
        printf("Invalid table.\n");
        return 1;
    }

    multiplier = rand() % 10 + 1;
    printf("%d x %d = ? ", table, multiplier);
    if (scanf("%d", &answer) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    if (answer == table * multiplier)
        printf("Correct!\n");
    else
        printf("Wrong. The answer is %d.\n", table * multiplier);

    return 0;
}
