/* Student: suhrad
 * Exercise 37 - Memory Match
 * Four hidden cards form two pairs. Pick two positions to check for a match.
 */
#include <stdio.h>

int main(void)
{
    const int cards[4] = {2, 5, 2, 5};
    int first, second;

    printf("Cards 1 to 4 are face down. Choose two different positions (e.g. 1 3): ");
    if (scanf("%d %d", &first, &second) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    if (first < 1 || first > 4 || second < 1 || second > 4 || first == second) {
        printf("Invalid positions.\n");
        return 1;
    }

    printf("Card %d = %d, Card %d = %d\n",
           first, cards[first - 1], second, cards[second - 1]);

    if (cards[first - 1] == cards[second - 1])
        printf("Match found!\n");
    else
        printf("No match.\n");

    return 0;
}
