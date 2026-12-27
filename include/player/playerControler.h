#pragma once

#include "raylib.h"
#include "player/player.h"

class PlayerControler {
    public:
        PlayerControler(Player *player);
        void getMoveDirection();
    
    private:
        Player *_player;

};