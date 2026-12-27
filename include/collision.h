#pragma once
#include "raylib.h"
#include <vector>
#include "entity/entity.h"
#include "world/gameWorld.h"

class Collision {
    public:
        Collision(GameWorld *game);

        bool collisionDetected();
        void isCollision();

    private:
        bool _collision = false;
        GameWorld *_game;
        std::vector<Entity*> _collisionObjects;
};
