#pragma once

#include "raylib.h"
#include "player/player.h"

class PlayerControler {
    public:
        PlayerControler();

        void getMoveDirection(Player &player);

};