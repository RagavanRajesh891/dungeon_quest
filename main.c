#include <stdio.h>

#include "player.h"
#include "enemy.h"

int main(){

    struct Player player;
    initialize_player(&player);

    printf("health :%d\n",player.health);
    printf("attack :%d\n",player.attack);
    printf("defence :%d\n",player.defence);

    return 0;

}