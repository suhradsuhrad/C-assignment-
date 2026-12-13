/* Student: suhrad
 * Exercise 25 - Three-Player Scoreboard
 * Read three scores and announce the winner.
 */
#include <stdio.h>

int main(void)
{
    int scores[3];
    int best = 0;
    int i;

    for (i = 0; i < 3; i++) {
        printf("Player %d score: ", i + 1);
        if (scanf("%d", &scores[i]) != 1) {
            printf("Invalid score.\n");
            return 1;
        }
        if (scores[i] > scores[best])
            best = i;
    }

    printf("Winner: Player %d with %d points\n", best + 1, scores[best]);
    return 0;
}
