/* Student: suhrad
 * Exercise 04 - Coin Toss
 * Predict Heads (0) or Tails (1).
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int pick, toss;

    srand((unsigned)time(NULL));

    printf("Predict: 0 = Heads, 1 = Tails: ");
    if (scanf("%d", &pick) != 1 || (pick != 0 && pick != 1)) {
        printf("Invalid choice.\n");
        return 1;
    }

    toss = rand() % 2;   /* 0 = Heads, 1 = Tails */
    printf("Coin shows: %s\n", toss ? "Tails" : "Heads");
    puts(pick == toss ? "Correct!" : "Wrong!");

    return 0;
}
