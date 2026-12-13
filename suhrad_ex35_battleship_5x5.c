/* Student: suhrad
 * Exercise 35 - Battleship Shot
 * Fire at a hidden coordinate on a 5x5 grid.
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int target_row, target_col, row, col;

    srand((unsigned)time(NULL));
    target_row = rand() % 5 + 1;
    target_col = rand() % 5 + 1;

    printf("Fire! Enter row and column (1-5): ");
    if (scanf("%d %d", &row, &col) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    if (row < 1 || row > 5 || col < 1 || col > 5) {
        printf("Coordinates must be between 1 and 5.\n");
        return 1;
    }

    if (row == target_row && col == target_col)
        printf("Hit!\n");
    else
        printf("Miss. The target was at (%d, %d).\n", target_row, target_col);

    return 0;
}
