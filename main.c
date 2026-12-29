#include <stdio.h>

#include "player.h"


struct Player{

    int health;
    int attack;
    int defence;

};

int main(){

    struct Player player;
    initialize_player(&player);

    printf("health :%d\n",player.health);
    printf("attack :%d\n",player.attack);
    printf("defence :%d\n",player.defence);

    return 0;

}