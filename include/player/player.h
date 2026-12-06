#pragma once
#include "raylib.h"
#include "window.h"

class Player {
    public:
        Player();
        Player(Vector2 position, Vector2 hitBox, Vector2 moveDirection, float speed);
        
        void setPosition(Vector2 position);
        Vector2 getPosition() const;
        void setHitBox(Vector2 hitBox);
        Vector2 getHitBox() const;
        void setMoveDirection(Vector2 moveDirection);
        Vector2 getMoveDirection() const;
        void setSpeed(int speed);
        int getSpeed() const;
        void move();

    private:
        Vector2 _position = {screenWidth/2, screenHeight/2};
        Vector2 _hitBox = {32, 64};
        Vector2 _moveDirection = {0, 0};
        float _speed = 150.0f;
};
