/* Student: suhrad
 * Exercise 38 - Player Score (C version of the Player class)
 * C has no classes, so a struct holds the data and functions act on it.
 */
#include <stdio.h>

typedef struct {
    char name[30];
    int score;
} Player;

static void player_init(Player *p, const char *name)
{
    snprintf(p->name, sizeof(p->name), "%s", name);
    p->score = 0;
}

static void player_add_points(Player *p, int points)
{
    if (points > 0)
        p->score += points;
}

static void player_show(const Player *p)
{
    printf("%s score %d\n", p->name, p->score);
}

int main(void)
{
    Player p;

    player_init(&p, "Asha");
    player_add_points(&p, 10);
    player_add_points(&p, 5);
    player_show(&p);

    return 0;
}
