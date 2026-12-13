/* Student: suhrad
 * Exercise 33 - Five-Round Coin Toss
 * Predict Heads (0) or Tails (1) for five tosses and keep a score.
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int round, pick, toss, score = 0;

    srand((unsigned)time(NULL));

    for (round = 1; round <= 5; round++) {
        printf("Round %d - predict 0 Heads or 1 Tails: ", round);
        if (scanf("%d", &pick) != 1 || (pick != 0 && pick != 1)) {
            printf("Invalid prediction. Game stopped.\n");
            return 1;
        }

        toss = rand() % 2;
        printf("  Result: %s\n", toss ? "Tails" : "Heads");
        if (pick == toss) {
            printf("  Correct!\n");
            score++;
        } else {
            printf("  Wrong.\n");
        }
    }

    printf("Final score: %d/5\n", score);
    return 0;
}
