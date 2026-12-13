/* Student: suhrad
 * Exercise 18 - Mini Lottery
 * Pick a number from 1 to 5 and compare it with the random draw.
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int pick, draw;

    srand((unsigned)time(NULL));

    printf("Pick a number from 1 to 5: ");
    if (scanf("%d", &pick) != 1 || pick < 1 || pick > 5) {
        printf("Invalid number.\n");
        return 1;
    }

    draw = rand() % 5 + 1;
    printf("Draw result: %d\n", draw);

    if (pick == draw)
        printf("You win!\n");
    else
        printf("No match. Better luck next time.\n");

    return 0;
}
