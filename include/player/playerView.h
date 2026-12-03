#pragma once

#include "raylib.h"
#include "player/player.h"

class PlayerView {
    public:
        PlayerView();
        PlayerView(Color color);

        Color getColor() const;
        void setColor(Color color);
        void draw(const Player &player);

    private:
        Color _color = VIOLET;
};

