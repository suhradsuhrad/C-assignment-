/* Student: suhrad
 * Exercise 02 - Rock Paper Scissors
 * Play one round against the computer.
 * 1 = Rock, 2 = Paper, 3 = Scissors
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

static const char *names[] = {"", "Rock", "Paper", "Scissors"};

int main(void)
{
    int user, comp;

    srand((unsigned)time(NULL));

    printf("Choose 1 Rock, 2 Paper, 3 Scissors: ");
    if (scanf("%d", &user) != 1 || user < 1 || user > 3) {
        printf("Invalid choice.\n");
        return 1;
    }

    comp = rand() % 3 + 1;
    printf("You: %s | Computer: %s\n", names[user], names[comp]);

    if (user == comp)
        printf("Draw!\n");
    else if ((user == 1 && comp == 3) || (user == 2 && comp == 1) || (user == 3 && comp == 2))
        printf("You win!\n");
    else
        printf("Computer wins!\n");

    return 0;
}
