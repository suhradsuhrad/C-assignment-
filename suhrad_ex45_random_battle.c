/* Student: suhrad
 * Exercise 45 - Random Battle Simulator
 * Attack an enemy with 40 HP. Each attack deals random damage from 5 to 20.
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

static int attack(void)
{
    return rand() % 16 + 5;         /* damage from 5 to 20 */
}

int main(void)
{
    int enemy_hp = 40, damage, turn = 0;

    srand((unsigned)time(NULL));

    while (enemy_hp > 0) {
        damage = attack();
        enemy_hp -= damage;
        if (enemy_hp < 0)
            enemy_hp = 0;
        turn++;
        printf("Turn %d: damage %d, enemy HP %d\n", turn, damage, enemy_hp);
    }

    printf("Enemy defeated in %d turn(s)!\n", turn);
    return 0;
}
