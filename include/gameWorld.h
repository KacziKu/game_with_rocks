#pragma once 

#include <vector>
#include "objects/rock/rock.h"
#include "objects/rock/rockView.h"

class GameWorld {
    public:
        GameWorld();

        void addRock(Vector2 position, Vector2 hitBox);
        void removeRock();
        void draw();

    private:
        std::vector<Rock> rocks;
        RockView rockView = RockView();
};