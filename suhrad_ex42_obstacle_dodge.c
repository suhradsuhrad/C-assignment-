/* Student: suhrad
 * Exercise 42 - Obstacle Dodge
 * An obstacle is hidden in one of three lanes. Choose a lane to dodge it.
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int obstacle, lane;

    srand((unsigned)time(NULL));
    obstacle = rand() % 3 + 1;

    printf("Choose your lane (1, 2 or 3): ");
    if (scanf("%d", &lane) != 1 || lane < 1 || lane > 3) {
        printf("Invalid lane.\n");
        return 1;
    }

    printf("The obstacle was in lane %d.\n", obstacle);

    if (lane == obstacle)
        printf("Collision!\n");
    else
        printf("Dodged!\n");

    return 0;
}
