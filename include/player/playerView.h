#pragma once

#include "raylib.h"
#include "entity/entityView.h"
#include "player/player.h"

class PlayerView : public EntityView {
    public:
        PlayerView(Player *player);
        PlayerView(Player *player, Color color);
        ~PlayerView() = default;

        void draw() override;
};

