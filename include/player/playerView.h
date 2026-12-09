#pragma once

#include "raylib.h"
#include "entity/entity.h"
#include "entity/entityView.h"

class PlayerView : public EntityView {
    public:
        PlayerView();
        PlayerView(Color color);
};

