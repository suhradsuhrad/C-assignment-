/* Student: suhrad
 * Exercise 46 - Leaderboard Sorting
 * Sort four scores from highest to lowest using bubble sort.
 */
#include <stdio.h>

#define N 4

int main(void)
{
    int scores[N] = {35, 80, 55, 65};
    int i, j, temp;

    for (i = 0; i < N - 1; i++) {
        for (j = 0; j < N - 1 - i; j++) {
            if (scores[j] < scores[j + 1]) {
                temp = scores[j];
                scores[j] = scores[j + 1];
                scores[j + 1] = temp;
            }
        }
    }

    printf("Leaderboard (highest first):\n");
    for (i = 0; i < N; i++)
        printf("%d. %d\n", i + 1, scores[i]);

    return 0;
}
