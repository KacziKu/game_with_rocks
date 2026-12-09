#pragma once

#include "entity/entity.h"

class Rock : public Entity {
    public:
        Rock();
        Rock(Vector2 position, Vector2 hitBox);
};