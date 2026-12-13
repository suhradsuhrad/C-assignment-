/* Student: suhrad
 * Exercise 23 - Battleship Coordinate Shot
 * A hidden target lies on a 3x3 grid. Enter a row and column (1-3).
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int target_row, target_col, row, col;

    srand((unsigned)time(NULL));
    target_row = rand() % 3 + 1;
    target_col = rand() % 3 + 1;

    printf("Fire! Enter row and column (1-3): ");
    if (scanf("%d %d", &row, &col) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    if (row < 1 || row > 3 || col < 1 || col > 3) {
        printf("Coordinates must be between 1 and 3.\n");
        return 1;
    }

    if (row == target_row && col == target_col)
        printf("Direct hit!\n");
    else
        printf("Miss! The target was at (%d, %d).\n", target_row, target_col);

    return 0;
}
