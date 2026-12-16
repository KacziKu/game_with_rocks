#pragma once
#include "entity/entity.h"
#include "gameWorld.h"

class Collision {
    public:
        Collision();

        bool getCollision();
        void setColliosn(bool collision);
        void isCollision(Entity entity, GameWorld game);

    private:
        bool _collision = false;

};
