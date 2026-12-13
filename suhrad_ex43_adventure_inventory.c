/* Student: suhrad
 * Exercise 43 - Adventure Inventory
 * Store collected items in an array of strings and display them.
 */
#include <stdio.h>

#define MAX_ITEMS 10

int main(void)
{
    const char *inventory[MAX_ITEMS] = {"Key", "Map", "Potion"};
    int count = 3;
    int i;

    if (count < MAX_ITEMS) {
        inventory[count] = "Sword";     /* pick up a new item */
        count++;
    }

    printf("Inventory (%d items)\n", count);
    for (i = 0; i < count; i++)
        printf("- %s\n", inventory[i]);

    return 0;
}
