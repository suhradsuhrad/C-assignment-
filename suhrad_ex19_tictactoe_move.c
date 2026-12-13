/* Student: suhrad
 * Exercise 19 - Tic-Tac-Toe Board Move
 * Show a 3x3 board numbered 1-9 and place X on the chosen cell.
 */
#include <stdio.h>

static void print_board(const char b[])
{
    printf(" %c | %c | %c\n", b[0], b[1], b[2]);
    printf("---+---+---\n");
    printf(" %c | %c | %c\n", b[3], b[4], b[5]);
    printf("---+---+---\n");
    printf(" %c | %c | %c\n", b[6], b[7], b[8]);
}

int main(void)
{
    char board[9] = {'1', '2', '3', '4', '5', '6', '7', '8', '9'};
    int pos;

    print_board(board);
    printf("Choose a position (1-9): ");
    if (scanf("%d", &pos) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    if (pos < 1 || pos > 9 || board[pos - 1] == 'X') {
        printf("Invalid move.\n");
        return 1;
    }

    board[pos - 1] = 'X';
    printf("\nBoard after your move:\n");
    print_board(board);

    return 0;
}
