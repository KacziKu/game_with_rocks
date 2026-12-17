#pragma once
#include "raylib.h"
#include <vector>
#include "entity/entity.h"
#include "world/gameWorld.h"

class Collision {
    public:
        Collision();

        bool collisionDetected();
        void isCollision(GameWorld game);

    private:
        bool _collision = false;
        std::vector<Entity*> _collisionObjects;


};
