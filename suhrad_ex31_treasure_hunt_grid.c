/* Student: suhrad
 * Exercise 31 - Treasure Hunt Grid
 * The treasure is hidden on a 3x3 grid. Three digs are allowed; each
 * wrong dig reports whether the row and the column were correct.
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int tr, tc, r, c, attempt;
    int found = 0;

    srand((unsigned)time(NULL));
    tr = rand() % 3 + 1;
    tc = rand() % 3 + 1;

    for (attempt = 1; attempt <= 3 && !found; attempt++) {
        printf("Dig %d - enter row and column (1-3): ", attempt);
        if (scanf("%d %d", &r, &c) != 2) {
            printf("Invalid input.\n");
            return 1;
        }

        if (r == tr && c == tc) {
            printf("Treasure found!\n");
            found = 1;
        } else {
            printf("Empty. Clue: row is %s, column is %s.\n",
                   r == tr ? "correct" : "wrong",
                   c == tc ? "correct" : "wrong");
        }
    }

    if (!found)
        printf("Out of digs. The treasure was at (%d, %d).\n", tr, tc);

    return 0;
}
