/* Student: suhrad
 * Exercise 13 - Reaction Key Test
 * Press the target key (G) and then Enter.
 */
#include <stdio.h>

int main(void)
{
    char key;

    printf("REACTION TEST: type G and press Enter.\n");
    printf("Your key: ");

    if (scanf(" %c", &key) != 1) {
        printf("No input received.\n");
        return 1;
    }

    if (key == 'G' || key == 'g')
        printf("Good response!\n");
    else
        printf("Wrong key. Try again.\n");

    return 0;
}
