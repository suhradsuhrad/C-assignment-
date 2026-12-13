/* Student: suhrad
 * Exercise 36 - Tic-Tac-Toe Two Player
 * Two players alternate X and O. The program detects a win or a draw.
 */
#include <stdio.h>

static void show(const char b[])
{
    printf("\n %c | %c | %c \n", b[0], b[1], b[2]);
    printf("---+---+---\n");
    printf(" %c | %c | %c \n", b[3], b[4], b[5]);
    printf("---+---+---\n");
    printf(" %c | %c | %c \n\n", b[6], b[7], b[8]);
}

static int has_won(const char b[], char p)
{
    static const int lines[8][3] = {
        {0, 1, 2}, {3, 4, 5}, {6, 7, 8},    /* rows      */
        {0, 3, 6}, {1, 4, 7}, {2, 5, 8},    /* columns   */
        {0, 4, 8}, {2, 4, 6}                /* diagonals */
    };
    int i;

    for (i = 0; i < 8; i++)
        if (b[lines[i][0]] == p && b[lines[i][1]] == p && b[lines[i][2]] == p)
            return 1;
    return 0;
}

int main(void)
{
    char board[9] = {'1', '2', '3', '4', '5', '6', '7', '8', '9'};
    char player = 'X';
    int turn, move;

    for (turn = 0; turn < 9; turn++) {
        int valid = 0;

        show(board);
        while (!valid) {
            printf("Player %c, choose a position (1-9): ", player);
            if (scanf("%d", &move) != 1) {
                printf("Invalid input. Game stopped.\n");
                return 1;
            }
            if (move >= 1 && move <= 9 && board[move - 1] != 'X' && board[move - 1] != 'O')
                valid = 1;
            else
                printf("That position is not available. Try again.\n");
        }

        board[move - 1] = player;

        if (has_won(board, player)) {
            show(board);
            printf("Player %c wins!\n", player);
            return 0;
        }
        player = (player == 'X') ? 'O' : 'X';
    }

    show(board);
    printf("It is a draw!\n");
    return 0;
}
