/* Student: suhrad
 * Exercise 09 - Lucky Wheel
 * Match your chosen number (1-10) with the wheel result.
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int pick, spin;

    srand((unsigned)time(NULL));

    printf("Pick a number from 1 to 10: ");
    if (scanf("%d", &pick) != 1 || pick < 1 || pick > 10) {
        printf("Invalid number.\n");
        return 1;
    }

    spin = rand() % 10 + 1;
    printf("Wheel stops at: %d\n", spin);

    if (pick == spin)
        printf("JACKPOT!\n");
    else
        printf("No match. Spin again!\n");

    return 0;
}
