/* Student: suhrad
 * Exercise 28 - Dice Battle
 * Roll one die for the player and one for the computer; higher roll wins.
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int player, computer;

    srand((unsigned)time(NULL));
    player   = rand() % 6 + 1;
    computer = rand() % 6 + 1;

    printf("You rolled:      %d\n", player);
    printf("Computer rolled: %d\n", computer);

    if (player > computer)
        printf("You win!\n");
    else if (player < computer)
        printf("Computer wins!\n");
    else
        printf("Draw!\n");

    return 0;
}
