/* Student: suhrad
 * Exercise 14 - Treasure Door
 * Choose one of three doors. One door hides the treasure.
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int door, treasure;

    srand((unsigned)time(NULL));
    treasure = rand() % 3 + 1;      /* hidden door: 1, 2 or 3 */

    printf("Three doors are in front of you.\n");
    printf("Choose a door (1, 2 or 3): ");
    if (scanf("%d", &door) != 1 || door < 1 || door > 3) {
        printf("Invalid door.\n");
        return 1;
    }

    if (door == treasure)
        printf("You found the treasure!\n");
    else
        printf("Empty room. The treasure was behind door %d.\n", treasure);

    return 0;
}
