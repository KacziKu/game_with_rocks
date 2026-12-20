#pragma once
#include "gameWorld.h"

class WorldGenerator {
    public:
        WorldGenerator(GameWorld *world);
        void generate();

    private:
        GameWorld *_world;
};