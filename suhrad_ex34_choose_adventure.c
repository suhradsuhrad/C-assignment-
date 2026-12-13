/* Student: suhrad
 * Exercise 34 - Choose Your Adventure
 * Pick a path at a crossroads and see the outcome.
 */
#include <stdio.h>

int main(void)
{
    int choice;

    printf("You stand at a crossroads.\n");
    printf("  1. Follow the river\n");
    printf("  2. Enter the dark cave\n");
    printf("Your choice: ");

    if (scanf("%d", &choice) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    if (choice == 1)
        printf("You reach a village. You win!\n");
    else if (choice == 2)
        printf("A dragon blocks the cave. Mission failed!\n");
    else
        printf("Invalid choice.\n");

    return 0;
}
