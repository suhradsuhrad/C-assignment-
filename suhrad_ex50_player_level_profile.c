/* Student: suhrad
 * Exercise 50 - Player Level Profile (C version of the Profile class)
 * Reaching 100 points raises the level to 2.
 */
#include <stdio.h>

typedef struct {
    char name[30];
    int score;
    int level;
} Profile;

static void profile_init(Profile *p, const char *name)
{
    snprintf(p->name, sizeof(p->name), "%s", name);
    p->score = 0;
    p->level = 1;
}

static void profile_add_score(Profile *p, int points)
{
    p->score += points;
    if (p->score >= 100)
        p->level = 2;
}

static void profile_show(const Profile *p)
{
    printf("%s | Score: %d | Level: %d\n", p->name, p->score, p->level);
}

int main(void)
{
    Profile riya;

    profile_init(&riya, "Riya");
    profile_add_score(&riya, 120);
    profile_show(&riya);

    return 0;
}
