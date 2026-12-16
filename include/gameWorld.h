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
        const std::vector<Rock> &getRocks() const;

    private:
        RockView rockView = RockView();
        std::vector<Rock> rocks;
};