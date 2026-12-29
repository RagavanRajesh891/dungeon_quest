#include <stdio.h>

#include "player.h"
#include "enemy.h"

int main(){

    struct Player player;
    initialize_player(&player);

    struct Enemy enemy;
    initialize_enemy(&enemy);

    printf("player :\n");
    printf("health :%d\n",player.health);
    printf("attack :%d\n",player.attack);
    printf("defence :%d\n",player.defence);

    printf("enemy :\n");
    printf("health :%d\n",enemy.health);
    printf("attack :%d\n",enemy.attack);
    printf("defence :%d\n",enemy.defence);

    return 0;

}