#pragma once
#include "gameWorld.h"

class WorldGenerator {
    public:
        WorldGenerator(GameWorld *world);
        void generate();
        void gameUpdate();

    private:
        GameWorld *_world;
};