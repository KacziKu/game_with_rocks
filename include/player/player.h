#pragma once
#include "raylib.h"
#include "window.h"

class Player {
    public:
        struct Body {
            Vector2 size;
            Color color;
        };

        Player();
        Player(Vector2 position, struct Body body);
        
        void setPosition(Vector2 position);
        void setBody(Body body);
        Vector2 getPosition();
        Body getBody();
        void display();

    private:
        Vector2 _position = {screenWidth/2, screenHeight/2};
        Body _body {
            {40, 64},
            VIOLET
        };
};

class PlayerView {
    public:
        
};