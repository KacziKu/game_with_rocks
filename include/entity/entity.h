#pragma once

#include "raylib.h"

class Entity {
    public:
        Entity();
        Entity(Vector2 position, Vector2 hitBox);
        virtual ~Entity() = default;

        void setPosition(Vector2 position);
        Vector2 getPosition() const;
        void setHitBox(Vector2 hitBox);
        Vector2 getHitBox() const;
        static void updateNextId();
        int getId() const;

    protected:
        int _id;
        Vector2 _position;
        Vector2 _hitBox;
        static int _nextId;
};