struct Player{

    int health;
    int attack;
    int defence;

};

// set player stats at the start of the game
void initialize_player(struct Player *player){

    player -> health = 100;
    player -> attack = 10;
    player -> defence = 10;

}