/* Student: suhrad
 * Exercise 27 - Rock Paper Scissors Tournament
 * Play three rounds against the computer and keep score.
 * 0 = Rock, 1 = Paper, 2 = Scissors
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

static const char *names[] = {"Rock", "Paper", "Scissors"};

int main(void)
{
    int round, user, comp;
    int player_score = 0, computer_score = 0;

    srand((unsigned)time(NULL));

    for (round = 1; round <= 3; round++) {
        do {
            printf("\nRound %d - 0 Rock, 1 Paper, 2 Scissors: ", round);
            if (scanf("%d", &user) != 1) {
                printf("Invalid input. Tournament stopped.\n");
                return 1;
            }
        } while (user < 0 || user > 2);

        comp = rand() % 3;
        printf("You: %s | Computer: %s\n", names[user], names[comp]);

        if (user == comp) {
            printf("Round is a draw.\n");
        } else if ((user == 0 && comp == 2) || (user == 1 && comp == 0) || (user == 2 && comp == 1)) {
            printf("You win the round.\n");
            player_score++;
        } else {
            printf("Computer wins the round.\n");
            computer_score++;
        }
    }

    printf("\nFinal score: Player %d - Computer %d\n", player_score, computer_score);
    if (player_score > computer_score)
        printf("You won the tournament!\n");
    else if (computer_score > player_score)
        printf("The computer won the tournament.\n");
    else
        printf("The tournament is tied.\n");

    return 0;
}
