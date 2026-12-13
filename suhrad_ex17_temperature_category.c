/* Student: suhrad
 * Exercise 17 - Temperature Category
 * Classify a temperature (0-40 C) as Cold, Moderate or Hot.
 * Cold: below 15, Moderate: 15 to 30, Hot: above 30.
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int t, choice, correct;
    const char *names[] = {"", "Cold", "Moderate", "Hot"};

    srand((unsigned)time(NULL));
    t = rand() % 41;                /* 0 to 40 */

    if (t < 15)
        correct = 1;
    else if (t <= 30)
        correct = 2;
    else
        correct = 3;

    printf("Temperature is %d C.\n", t);
    printf("1 = Cold, 2 = Moderate, 3 = Hot: ");
    if (scanf("%d", &choice) != 1 || choice < 1 || choice > 3) {
        printf("Invalid choice.\n");
        return 1;
    }

    if (choice == correct)
        printf("Correct forecast! (%s)\n", names[correct]);
    else
        printf("Incorrect. It was %s.\n", names[correct]);

    return 0;
}
