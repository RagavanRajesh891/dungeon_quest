#include "enemy.h"

// set enemy stats at the start of the game
void initialize_enemy(struct Enemy *enemy){

    enemy -> health = 100;
    enemy -> attack = 10;
    enemy -> defence = 10;

}