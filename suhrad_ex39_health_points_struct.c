/* Student: suhrad
 * Exercise 39 - Health Points Battle (C version of the Character class)
 * A character starts with 100 HP. Damage never takes health below zero.
 */
#include <stdio.h>

typedef struct {
    int hp;
} Character;

static void character_init(Character *c)
{
    c->hp = 100;
}

static void character_damage(Character *c, int amount)
{
    if (amount > 0)
        c->hp -= amount;
    if (c->hp < 0)
        c->hp = 0;
}

int main(void)
{
    Character hero;

    character_init(&hero);

    character_damage(&hero, 25);
    printf("Health: %d\n", hero.hp);

    character_damage(&hero, 80);
    printf("Health: %d\n", hero.hp);

    if (hero.hp == 0)
        printf("Game over\n");

    return 0;
}
