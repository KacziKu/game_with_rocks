#pragma once
#include "raylib.h"
#include "window.h"

class Player {
    public:
        Player();
        Player(Vector2 position, Vector2 body);
        
        void setPosition(Vector2 position);
        void setBodySize(Vector2 body);
        Vector2 getPosition() const;
        Vector2 getBodySize() const;

    private:
        Vector2 _position = {screenWidth/2, screenHeight/2};
        Vector2 _bodySize = {40, 64};

};
