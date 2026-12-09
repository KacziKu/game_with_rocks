#pragma once

#include "raylib.h"

class Entity {
    public:
        void setPosition(Vector2 position);
        Vector2 getPosition() const;
        void setHitBox(Vector2 hitBox);
        Vector2 getHitBox() const;

    protected:
        Vector2 _position;
        Vector2 _hitBox;
};