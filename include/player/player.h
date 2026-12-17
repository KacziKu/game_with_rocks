#pragma once
#include "raylib.h"
#include "window.h"
#include "entity/entity.h"

class Player : public Entity {
    public:
        Player();
        Player(
            Vector2 position, 
            Vector2 hitBox, 
            Vector2 moveDirection, 
            float speed);
        
        void setMoveDirection(Vector2 moveDirection);
        Vector2 getMoveDirection() const;
        void setSpeed(int speed);
        int getSpeed() const;
        void move();

    private:
        Vector2 _moveDirection = {0, 0};
        float _speed = 150.0f;
};
