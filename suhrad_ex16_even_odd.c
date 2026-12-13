/* Student: suhrad
 * Exercise 16 - Even-Odd Sprint
 * Classify a random number (1-100) as even or odd.
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int n, choice;

    srand((unsigned)time(NULL));
    n = rand() % 100 + 1;

    printf("Number %d: 1 = Even, 2 = Odd: ", n);
    if (scanf("%d", &choice) != 1 || (choice != 1 && choice != 2)) {
        printf("Invalid choice.\n");
        return 1;
    }

    if ((n % 2 == 0 && choice == 1) || (n % 2 != 0 && choice == 2))
        printf("Correct!\n");
    else
        printf("Wrong!\n");

    return 0;
}
