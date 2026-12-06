#pragma once

#include "raylib.h"
#include "window.h"

class Objects {
    public:
        Objects();
        Objects(Vector2 position, Vector2 hitBox);

        void setPosition(Vector2 position);
        Vector2 getPosition() const;
        void setHitBox(Vector2 hitBox);
        Vector2 getHitBox() const;

    private:
        Vector2 _position = {screenWidth/2, screenHeight/2};
        Vector2 _hitBox = {32, 32};

};